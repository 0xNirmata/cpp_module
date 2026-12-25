# cpp_module

[English](README.md) | Français

Des exercices en C++98 répartis en dix modules, des classes et références aux templates, aux conteneurs standard et au tri.

## Contexte

C'est un projet du cursus de l'école 42. Chaque module est un répertoire `cppNN`, et chacun de ses exercices est un programme distinct dans `exNN`.

## Fonctionnement

| Module  | Ce que les exercices implémentent                                                                                                                                             |
| ------- | ----------------------------------------------------------------------------------------------------------------------------------------------------------------------------- |
| `cpp00` | Un programme qui met ses arguments en majuscules, un annuaire de huit contacts au maximum, et une classe `Account`, écrite à partir d'un programme de test fourni, qui gère la création, les dépôts et l'affichage de l'état                        |
| `cpp01` | Allocation sur la pile et sur le tas, tableaux d'objets, références et pointeurs, remplacement de texte dans un fichier, et appel par pointeurs sur fonctions membres         |
| `cpp02` | Une classe de nombres à virgule fixe avec 8 bits fractionnaires, constructeur de copie, affectation et opérateurs surchargés                                                  |
| `cpp03` | Héritage : `ClapTrap` et ses classes dérivées `ScavTrap` et `FragTrap`                                                                                                        |
| `cpp04` | Fonctions virtuelles, copie profonde d'un membre `Brain`, et classe abstraite `AAnimal`                                                                                       |
| `cpp05` | Exceptions : des bureaucrates de grade 1 à 150, des formulaires à signer et exécuter, et un `Intern` qui crée un formulaire à partir de son nom                               |
| `cpp06` | Casts : conversion d'un littéral en `char`, `int`, `float` et `double`, sérialisation d'un pointeur, et identification de type avec `dynamic_cast`                            |
| `cpp07` | Templates : `swap`, `min`, `max`, `iter` et un `Array<T>` avec vérification des bornes                                                                                        |
| `cpp08` | La bibliothèque standard : `easyfind`, une classe `Span` et une `std::stack` itérable (`MutantStack`)                                                                         |
| `cpp09` | Un calculateur de valeur en bitcoin avec `std::map`, un évaluateur en notation polonaise inverse avec `std::stack`, et un tri par insertion sur `std::vector` et `std::deque` |

Dans `cpp09/ex00`, les taux de `data.csv` sont chargés dans une map indexée par date. Une date sans taux prend celui de la date antérieure la plus proche.

`cpp09/ex02` répartit les nombres en paires, trie par insertion le plus petit élément de chaque paire, puis insère les autres par recherche dichotomique. Il le fait avec les deux conteneurs et affiche le temps pris par chacun.

Les répertoires `cpp08/ex02/ex00` et `cpp08/ex02/ex01` sont des copies de `cpp08/ex00` et `cpp08/ex01`.

## Dépendances

- Un compilateur C++ accessible sous le nom `c++`
- `make`

## Compilation et utilisation

Chaque exercice se compile dans son propre répertoire. Le nom du programme est la ligne `NAME` de son `Makefile`.

```bash
make -C cpp00/ex00
```

`make clean` supprime les fichiers objets, `make fclean` supprime aussi le programme, et `make re` le recompile.

Le `Makefile` de `cpp03/ex02` s'arrête sur un en-tête manquant : les sources incluent `ClapTrap.class.hpp`, et le fichier s'appelle `ClapTrap.hpp`. Le `Makefile` liste aussi des sources `*.class.cpp` qui n'existent pas.

`cpp00/ex02` n'a pas de `Makefile` :

```bash
cd cpp00/ex02
c++ Account.cpp tests.cpp
./a.out
```

Les commandes ci-dessous partent de la racine du dépôt.

Remplacer chaque `Lorem` dans un fichier. Le résultat est écrit dans `test.txt.replace` :

```bash
cd cpp01/ex04
make
printf 'Lorem ipsum, Lorem\n' > test.txt
./SIFL test.txt Lorem Hello
```

Évaluer des montants en bitcoin à des dates données. `data.csv` est lu dans le répertoire courant, et les lignes invalides de l'entrée affichent une erreur :

```bash
cd cpp09/ex00
make
./btc input.csv
```

Évaluer une expression en notation polonaise inverse, avec des opérandes à un chiffre. Celle-ci affiche `42` :

```bash
cd cpp09/ex01
make
./RPN "8 9 * 9 - 9 - 9 - 4 - 1 +"
```

Trier des entiers positifs. Les quatre premières valeurs sont affichées avant et après, suivies des temps mesurés :

```bash
cd cpp09/ex02
make
./PmergeMe 3 5 9 7 4
```
