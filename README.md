# my_radar : le faire tourner sur macOS, puis sur Linux

## 0. Les bases à comprendre d'abord

Passer de tes fichiers `.c` à un programme qui tourne se fait en plusieurs étapes. Chaque erreur que tu as eue appartient à l'une d'elles.

| Étape | Ce qui se passe | Image simple |
|---|---|---|
| 1. Préprocesseur | Les `#include` sont remplacés par le contenu des headers | On rassemble les modes d'emploi |
| 2. Compilation | Chaque `.c` devient un fichier objet `.o` | On fabrique chaque pièce séparément |
| 3. Archivage (`ar`) | Plusieurs `.o` sont rangés dans une bibliothèque `.a` | On range des pièces dans une boîte |
| 4. Édition des liens | Les `.o` et les bibliothèques sont assemblés en `my_radar` | On monte la machine |
| 5. Exécution | Le système charge les bibliothèques dynamiques | On branche la machine avant de l'allumer |

Deux sortes de bibliothèques :

- **Statique (`.a`)** : son code est **copié** dans ton programme. Exemples : `libmy.a`, `libmyfprintf.a`.
- **Dynamique (`.dylib` sur macOS, `.so` sur Linux)** : son code **reste à l'extérieur** et est chargé au lancement. Exemple : CSFML.

`make` n'est pas un compilateur. C'est un assistant qui lit le `Makefile` et lance les commandes dans le bon ordre. `Error 1` ou `Error 2` signifie seulement qu'une commande a échoué : **la vraie explication est toujours au-dessus**.

---

## 1. `ar: illegal option combination for -r`

**Étape concernée :** archivage.

### Ce que tu voyais

```text
ar rsc -o libmyfprintf.a src/my_putstr.o ...
ar: illegal option combination for -r
make[1]: *** [libmyfprintf.a] Error 1
make: *** [my_radar] Error 2
```

`make[1]` indique que l'erreur vient d'un `make` lancé par un autre `make`, ici celui de `my_fprintf/`.

### La cause

Chaque lettre est un ordre donné à `ar` :

| Option | Signification |
|---|---|
| `r` | Ajoute les fichiers dans l'archive, ou remplace les anciens |
| `c` | Crée l'archive sans le signaler |
| `s` | Ajoute un index des fonctions, comme la table des matières d'un livre |
| `o` | Conserve les dates d'origine **quand on extrait** des fichiers |

Tu demandais à la fois de ranger des fichiers (`r`) et d'appliquer un réglage réservé à la sortie des fichiers (`o`). Le `ar` de Linux (GNU) ferme les yeux. Celui de macOS (BSD) refuse.

Le piège : avec `clang`, `-o` veut dire « nom du fichier de sortie ». Avec `ar`, **ce n'est pas le cas**.

### La solution

Dans `my_fprintf/Makefile` (et `lib/my/Makefile` s'il contient aussi `-o`) :

```make
ar rcs libmyfprintf.a $(OBJ)
```

Cette ligne doit commencer par une **tabulation**. Garde le nom de ta variable d'objets. La syntaxe marche sur les deux systèmes.

---

## 2. `'SFML/Graphics.h' file not found`

**Étape concernée :** préprocesseur.

### Ce que tu voyais

```text
src/../include/radar.h:14:13: fatal error: 'SFML/Graphics.h' file not found
```

Fichier `radar.h`, ligne 14, colonne 13.

### La cause

`#include <SFML/Graphics.h>` veut dire : « cherche, dans les dossiers que tu connais, un dossier `SFML` contenant `Graphics.h` ». Il y avait deux obstacles.

1. **Le compilateur ne connaissait pas le dossier de CSFML.** Sur un Mac Apple Silicon, Homebrew installe dans `/opt/homebrew`, où `clang` ne cherche pas forcément de lui-même.
2. **La version ne correspondait pas.** Homebrew avait installé CSFML 3.0.0, où les headers sont dans `CSFML/`. Ton code est écrit pour CSFML 2, où ils sont dans `SFML/`. Je t'avais d'abord indiqué 2.6.1, ce qui était faux pour ton installation.

Même avec le bon dossier, `clang` cherchait donc un `SFML/Graphics.h` qui n'existait pas.

### La solution

On installe CSFML 2.6 dans un dossier à part, `~/csfml2` (`~` désigne ton dossier personnel) :

```bash
brew install sfml@2 cmake
git clone --branch 2.6.1 https://github.com/SFML/CSFML.git ~/CSFML-src
cmake -S ~/CSFML-src -B ~/CSFML-src/build \
  -DSFML_DIR="$(brew --prefix sfml@2)/lib/cmake/SFML" \
  -DCMAKE_INSTALL_PREFIX="$HOME/csfml2" \
  -DCMAKE_INSTALL_NAME_DIR="$HOME/csfml2/lib" \
  -DCMAKE_POLICY_VERSION_MINIMUM=3.5
cmake --build ~/CSFML-src/build --target install
```

| Commande ou option | Rôle |
|---|---|
| `brew install` | Installe SFML 2 (sur laquelle CSFML s'appuie) et `cmake` |
| `git clone --branch 2.6.1` | Télécharge le code source de la version 2.6.1 |
| `-S` et `-B` | Dossier des sources et dossier de construction |
| `-DSFML_DIR` | Indique où se trouve SFML 2 |
| `-DCMAKE_INSTALL_PREFIX` | Choisit où installer le résultat |
| `--target install` | Compile puis installe |

Ensuite, dans le `Makefile` :

```make
CSFML	=	$(HOME)/csfml2
CPPFLAGS	+=	-isystem $(CSFML)/include
```

---

## 3. L'erreur dans Neovim

### La cause

Le soulignement rouge vient de `clangd`, qui relit ton code pendant que tu l'écris. **Il ne lit pas ton `Makefile`** : `make` peut réussir alors que l'éditeur se plaint.

### La solution

À la racine du projet :

```bash
echo "-I$HOME/csfml2/include" > compile_flags.txt
echo "-Iinclude" >> compile_flags.txt
```

`>` crée ou écrase le fichier, `>>` ajoute à la fin. Redémarre ensuite Neovim.

---

## 4. La même erreur après avoir ajouté `-isystem`

### Ce que tu voyais

```text
clang -isystem -I/Users/ola1911/csfml2/include -c -o src/main.o src/main.c
```

### La cause

`-isystem` prend **le mot qui le suit** comme nom de dossier. Ce mot était `-I/Users/...` : `clang` a cherché un dossier portant ce nom bizarre, et le vrai dossier a été perdu.

### La solution

`-isystem` **remplace** `-I` :

```make
CPPFLAGS	+=	-isystem $(CSFML)/include
```

---

## 5. `Library not loaded` / `no LC_RPATH's found`

**Étape concernée :** exécution. La compilation avait réussi.

### Ce que tu voyais

```text
dyld: Library not loaded: @rpath/libcsfml-graphics.2.6.dylib
  Reason: no LC_RPATH's found
```

### La cause

- `dyld` est le chargeur de macOS : il réunit les bibliothèques au lancement.
- `@rpath/libcsfml-graphics.2.6.dylib` veut dire : « cherche ce fichier dans la liste d'adresses du programme ».
- `no LC_RPATH's found` veut dire : « cette liste est vide ».

L'option `-L` sert **pendant la construction**. Elle ne dit rien au programme pour **plus tard**.

| Option | Quand | Question à laquelle elle répond |
|---|---|---|
| `-I` / `-isystem` | Compilation | Où sont les headers ? |
| `-L` | Édition des liens | Où sont les bibliothèques ? |
| `-l` | Édition des liens | Quelles bibliothèques ? |
| `-Wl,-rpath,` | Exécution | Où les retrouver au lancement ? |

### La solution

```make
LIB	+=	-Wl,-rpath,$(CSFML)/lib
```

`-Wl,` transmet la suite à l'éditeur de liens. Puis `make re`.

---

## 6. Ce qui ne bloquait rien

### Warnings `'sfMouseWheelEvent' is deprecated`

« Deprecated » veut dire : ça marche encore, mais c'est déconseillé. L'avertissement venait d'un header de CSFML, répété pour chaque fichier `.c`. `-isystem` masque les warnings des headers externes, pas ceux de ton code.

### `my_radar.dSYM` et `.DS_Store`

Le premier contient les informations de débogage (option `-g3`). Le second est créé par le Finder. Dans la règle `clean` :

```make
find . -type d -name "*.dSYM" -prune -exec rm -rf {} +
find . -type f -name ".DS_Store" -delete
```

### Un bug dans ton premier `find`

La ligne `-name ".DS_Store" \` n'a pas de `-o` (« ou »). `find` lit alors `.DS_Store` **et** `*.gcno`, ce qu'aucun fichier ne peut être : les `.gcno` ne sont plus supprimés. Retire cette ligne.

---

## 7. L'analogie avec Linux

Imagine la même recette dans deux cuisines. La recette (ton code C) ne change pas, mais les placards ne sont pas rangés au même endroit.

| Dans la cuisine | macOS | Linux |
|---|---|---|
| Le magasin | Homebrew (`brew`) | `apt`, `dnf`, `pacman` |
| Les modes d'emploi (headers) | `~/csfml2/include`, à indiquer | `/usr/include`, connu d'office |
| Les appareils (bibliothèques) | `.dylib` | `.so` |
| Celui qui les branche | `dyld` | `ld.so` |
| Le carnet d'adresses | `rpath` nécessaire ici | Inutile avec les paquets système |
| `ar` avec `-o` | Refusé | Généralement toléré |
| Outil pour voir les dépendances | `otool -L my_radar` | `ldd my_radar` |

L'équivalent Linux de ton erreur 5 ressemble à `error while loading shared libraries`.

### Installation (Ubuntu ou Debian)

Vérifie d'abord la version proposée, qui doit être une **2.x** :

```bash
sudo apt update
apt policy libcsfml-dev
sudo apt install build-essential clang libcsfml-dev
```

`build-essential` apporte `make` et les outils de compilation. Le suffixe `-dev` signifie que le paquet contient les headers. Si la version proposée est une 3.x, ton code devra être adapté ou CSFML 2.6 compilé à la main.

### Un seul `Makefile` pour les deux

Remplace tes lignes CSFML par ce bloc, après `LIB = -L./ -lmy -lmyfprintf` :

```make
ifeq ($(shell uname -s),Darwin)
CSFML	=	$(HOME)/csfml2
CPPFLAGS	+=	-isystem $(CSFML)/include
LIB	+=	-L$(CSFML)/lib -Wl,-rpath,$(CSFML)/lib
endif

LIB	+=	-lcsfml-graphics -lcsfml-window \
		-lcsfml-system -lcsfml-audio -lm
```

`uname -s` donne le nom du système : `Darwin` pour macOS, `Linux` pour Linux. `-lm` ajoute la bibliothèque mathématique, souvent nécessaire sous Linux. Les commandes de compilation et d'édition des liens doivent garder `$(CPPFLAGS)` et `$(LIB)`.

### Pièges à surveiller sous Linux

- **Majuscules** : `#include "Radar.h"` ne trouvera pas `radar.h`.
- **Includes manquants** : un autre compilateur ou une autre version peut signaler des oublis que ton Mac laissait passer.
- **Anciens objets** : ne réutilise pas les `.o` et `.a` du Mac. Lance toujours `make re`.
- **`compile_flags.txt`** : il contient un chemin de ton Mac, ajoute-le à `.gitignore`.

---

## 8. Aide-mémoire

| Message | Où chercher |
|---|---|
| `file not found` sur un `.h` | `-I` / `-isystem`, version de la bibliothèque |
| `undefined reference` / `Undefined symbols` | `-l`, ordre des bibliothèques, fichier `.c` oublié |
| `library not found` | `-L` |
| `Library not loaded` / `error while loading shared libraries` | `rpath`, installation de la bibliothèque |

Pour lancer le projet, sur les deux systèmes :

```bash
make re
./my_radar -h
```

**Ce qui est vérifié :** sur ton Mac, tu as confirmé que le projet fonctionne. La partie Linux et le `Makefile` commun n'ont pas été testés.
