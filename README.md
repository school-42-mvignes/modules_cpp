*This project has been created as part of the 42 curriculum by mvignes.*

# Modules C++ 00 à 09

Les dix modules C++ de l'École 42 : 38 exercices en C++98 qui vont de la première classe jusqu'aux conteneurs de la STL et à un tri par fusion-insertion.
Tout est compilé avec `-Wall -Wextra -Werror -std=c++98`, sans bibliothèque externe.

<p align="center">
	<img src="assets/cpp09.gif" alt="Module 09 : btc, RPN et PmergeMe dans un terminal" width="760">
</p>

## Sommaire

- [Ce que couvre chaque module](#ce-que-couvre-chaque-module)
- [Installation](#installation)
- [Utilisation](#utilisation)
- [Démonstrations](#démonstrations)
- [Le module 09 en détail](#le-module-09-en-détail)
- [Ce que j'ai vérifié](#ce-que-jai-vérifié)
- [Défauts connus](#défauts-connus)
- [Structure du dépôt](#structure-du-dépôt)
- [Ressources](#ressources)
- [Auteur](#auteur)

## Ce que couvre chaque module

| Module | Thème | Exercices |
|---|---|---|
| `cpp00` | classes, fonctions membres, flux | `megaphone`, `PhoneBook` (répertoire interactif de 8 contacts), `Account` (réécrire une classe à partir de son en-tête et d'un fichier de log) |
| `cpp01` | allocation, références, pointeurs sur membres | zombies sur la pile et sur le tas, horde de zombies, référence contre pointeur, `HumanA` / `HumanB`, remplacement de texte dans un fichier, `Harl` et son filtre |
| `cpp02` | forme canonique, surcharge d'opérateurs | une classe `Fixed` de nombres à virgule fixe, ses opérateurs, puis un test « point dans un triangle » |
| `cpp03` | héritage | `ClapTrap`, `ScavTrap`, `FragTrap`, puis `DiamondTrap` en héritage en diamant |
| `cpp04` | polymorphisme, classes abstraites, interfaces | `Animal`, `Dog`, `Cat` avec un `Brain` copié en profondeur, classe abstraite, puis les `Materia` |
| `cpp05` | exceptions | `Bureaucrat`, `Form`, trois formulaires concrets, et un `Intern` qui les fabrique |
| `cpp06` | conversions de types | `ScalarConverter`, `Serializer`, identification du type réel d'un objet |
| `cpp07` | templates | `swap` / `min` / `max`, `iter`, et une classe `Array<T>` |
| `cpp08` | conteneurs, itérateurs, algorithmes | `easyfind`, `Span`, `MutantStack` |
| `cpp09` | STL | `btc`, `RPN`, `PmergeMe` |

Quelques points de langage que ces exercices m'ont fait pratiquer, avec l'endroit où ils sont dans le code :

- **Pointeurs sur fonctions membres** : `Harl` (cpp01/ex05) choisit sa méthode dans un tableau `void (Harl::*[])()` au lieu d'une suite de `if`. Le filtre de l'ex06 utilise un `switch` sans `break` pour afficher le niveau demandé et tous les suivants.
- **Héritage virtuel** : dans cpp03/ex03, `ScavTrap` et `FragTrap` héritent de `ClapTrap` en `virtual public`, pour que `DiamondTrap` ne contienne qu'un seul `ClapTrap`.
- **Les trois casts** de cpp06 : `static_cast` pour les conversions de valeurs, `reinterpret_cast` pour passer un pointeur en entier et revenir, `dynamic_cast` pour retrouver le type réel derrière un pointeur ou une référence de base.
- **Templates dans les en-têtes** : `Array<T>` (cpp07/ex02) alloue avec `new T[n]()` et lève une exception sur un indice hors bornes ; `MutantStack` (cpp08/ex02) hérite de `std::stack` et expose les itérateurs de son conteneur interne.
- **Include guards** : j'ai remplacé tous mes `#pragma once` par des `#ifndef`, parce que `#pragma once` ne fait pas partie du standard C++98.

## Installation

Il faut un compilateur C++ (`c++`) et `make`. Chaque exercice a son propre Makefile.

```sh
git clone https://github.com/school-42-mvignes/modules_cpp.git
cd modules_cpp/cpp09/ex02
make
```

Les cibles sont `all`, `clean`, `fclean` et `re`. Pour tout compiler d'un coup depuis la racine :

```sh
for d in cpp0*/ex0*; do make -C "$d"; done
```

## Utilisation

La plupart des programmes se lancent sans argument et déroulent leurs propres tests. Ceux qui attendent quelque chose :

| Programme | Exemple |
|---|---|
| `cpp00/ex00/megaphone` | `./megaphone "shhhhh... I think the students are asleep..."` |
| `cpp00/ex01/PhoneBook` | interactif : `ADD`, `SEARCH`, `EXIT` |
| `cpp01/ex04/Sed` | `./Sed fichier hello bye` écrit `fichier.replace` |
| `cpp01/ex05/Harl` | `./Harl DEBUG` |
| `cpp01/ex06/harlFilter` | `./harlFilter WARNING` |
| `cpp06/ex00/Convert` | `./Convert 42.0f`, `./Convert nan`, `./Convert "'*'"` |
| `cpp09/ex00/btc` | `./btc ../../evalcpp09/input.csv` |
| `cpp09/ex01/RPN` | `./RPN "8 9 * 9 - 9 - 9 - 4 - 1 +"` |
| `cpp09/ex02/PmergeMe` | `./PmergeMe 3 5 9 7 4` |

## Démonstrations

Le GIF en haut de page montre le module 09 : `btc` sur le fichier d'évaluation, `RPN` sur une expression valide puis invalide, `PmergeMe` sur 5 puis sur 3000 valeurs.

Un échantillon des autres modules : `megaphone`, le filtre de `Harl`, les messages colorés de `DiamondTrap` et `Convert`.

<p align="center">
	<img src="assets/modules.gif" alt="megaphone, harlFilter, DiamondTrap et Convert dans un terminal" width="760">
</p>

## Le module 09 en détail

Chaque exercice impose de choisir un conteneur et de ne plus le réutiliser dans les suivants.

**`btc` : `std::map<long, double>`.** Le fichier `data.csv` est chargé dans une map dont la clé est la date sous forme d'entier. Pour chaque ligne du fichier d'entrée, `lower_bound` donne la date demandée ou, à défaut, la première date supérieure ; il suffit alors de reculer d'un cran pour avoir la date antérieure la plus proche. Une date postérieure à la dernière du fichier prend le dernier cours connu. Chaque ligne est validée : format `date | valeur`, date réelle (le 30 février est refusé, le 29 février 2012 accepté), valeur entre 0 et 1000.

**`RPN` : `std::stack<int, std::list<int> >`.** Une seule pile : un chiffre est empilé, un opérateur dépile deux valeurs et empile le résultat. À la fin il doit rester exactement une valeur, sinon l'expression est refusée. Les parenthèses, les nombres à plusieurs chiffres et la division par zéro donnent une erreur.

**`PmergeMe` : `std::vector` et `std::deque`.** Le tri par fusion-insertion (Ford-Johnson) est écrit une seule fois, en template sur le conteneur :

1. les valeurs sont groupées par paires, chaque paire a un gagnant et un perdant ;
2. les gagnants sont triés par un appel récursif ;
3. les perdants sont insérés dans la chaîne triée par recherche dichotomique, dans l'ordre donné par la suite de Jacobsthal, et la recherche s'arrête à la position du gagnant de la paire ;
4. s'il restait une valeur sans paire, elle est insérée en dernier.

Temps mesurés dans mon conteneur de test, moyenne sur des tirages aléatoires sans doublon, sortie vérifiée triée à chaque fois :

| Valeurs | `std::vector` | `std::deque` |
|---|---|---|
| 5 | 5 µs | 6 µs |
| 100 | 78 µs | 157 µs |
| 3000 | 37 ms | 93 ms |

## Ce que j'ai vérifié

- Les 38 exercices compilent sans avertissement avec `-Wall -Wextra -Werror -std=c++98` (clang 14).
- Tous les programmes qui tournent sans saisie ont été lancés sous valgrind : aucune fuite, aucune erreur mémoire. Cela couvre notamment les copies profondes de cpp04, les formulaires de cpp05 et `PmergeMe` sur 3000 valeurs.
- `PmergeMe` : sortie comparée à un tri de référence sur 2, 5, 21, 100 et 3000 valeurs aléatoires.
- `btc`, `RPN` et `Convert` : essayés sur les exemples des sujets et sur des entrées invalides.

## Défauts connus

Deux défauts trouvés en relisant le projet ont été corrigés après coup, dans un commit à part : `PmergeMe` affichait encore une ligne de débogage à chaque niveau de récursion, et `btc` renvoyait 0 pour une date postérieure à la dernière du fichier. Ceux qui restent :

- **`PmergeMe` retrouve les paires par valeur.** Pour savoir quel perdant va avec quel gagnant, je reparcours la liste des paires à chaque fois. Deux conséquences : les doublons sont refusés à l'entrée, et le temps grandit plus vite que le nombre de comparaisons (37 ms pour 3000 valeurs). Garder l'indice de la paire avec chaque valeur éviterait ces parcours.
- **`btc` passe en notation scientifique sur les grands résultats**, par exemple `9.26552e+06`. Un `std::fixed` sur le flux réglerait l'affichage.
- **`RPN` ne détecte pas les dépassements d'entier.** Onze multiplications par 9 donnent `1316288537` au lieu d'une erreur.
- **`Convert` efface le terminal avant d'afficher**, avec un `system("clear")` resté dans le `main` (même chose dans cpp06/ex02). Il demande aussi les apostrophes pour un caractère : `./Convert a` est refusé, `./Convert "'a'"` est accepté.
- **Des fichiers compilés sont restés dans le dépôt.** Le dossier `entrainement_sytaxe_cpp` contient encore des `.o` et des binaires, et l'historique en contient d'autres, ajoutés puis retirés. Un `.gitignore` est maintenant en place.

## Structure du dépôt

```
modules_cpp/
├── cpp00/ … cpp09/           un dossier par module, un sous-dossier par exercice
│   └── exNN/                 sources, en-têtes et Makefile de l'exercice
├── evalcpp09/                fichiers d'entrée pour tester btc
├── entrainement_sytaxe_cpp/  mes premiers essais de syntaxe, avant le module 00
├── sujet/                    les sujets des dix modules
├── classgen.sh               génère une classe en forme canonique (.hpp et .cpp)
├── exgen.sh                  génère le dossier d'un exercice
└── assets/                   GIF de ce README
```

`classgen.sh` et `exgen.sh` ne sont pas de moi : ce sont les scripts d'un camarade de promotion, ajoutés au dépôt juste avant le module 05.

## Ressources

- [cppreference.com](https://en.cppreference.com/) et [LearnCpp](https://www.learncpp.com/), les deux sites que j'ai le plus utilisés tout au long des modules
- [GeeksforGeeks](https://www.geeksforgeeks.org/c-plus-plus/), de temps en temps, pour un exemple rapide
- [Playlist d'apprentissage du C++](https://www.youtube.com/watch?v=lmr6CtROtMk&list=PL1fXq6XDoU52_5uU-qlsGeq6Yt7q7vuqD&index=5), surtout pour prendre en main la syntaxe
- [std::string](https://cplusplus.com/reference/string/string/), [getline](https://cplusplus.com/reference/string/string/getline/), [iomanip](https://cplusplus.com/reference/iomanip/) sur cplusplus.com
- [Manipulation de chaînes](https://www.w3schools.com/cpp/cpp_strings_concat.asp) sur W3Schools

## Auteur

Matthieu Vignes (`mvignes`), étudiant à l'École 42 Paris.
