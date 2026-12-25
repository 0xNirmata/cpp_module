# cpp_module

English | [Français](README.fr.md)

C++98 exercises in ten modules, from classes and references to templates, the standard containers and sorting.

## Context

This is a project from the 42 school curriculum. Each module is a directory `cppNN`, and each exercise in it is a separate program in `exNN`.

## How it works

| Module  | What the exercises implement                                                                                                                                 |
| ------- | ------------------------------------------------------------------------------------------------------------------------------------------------------------ |
| `cpp00` | An argument uppercaser, a phone book of up to eight contacts, and an `Account` class, written against a provided test program, that handles creation, deposits and status output                                 |
| `cpp01` | Stack and heap allocation, arrays of objects, references and pointers, text replacement in a file, and dispatch through pointers to member functions         |
| `cpp02` | A fixed-point number class with 8 fractional bits, copy constructor, assignment and overloaded operators                                                     |
| `cpp03` | Inheritance: `ClapTrap` and its subclasses `ScavTrap` and `FragTrap`                                                                                         |
| `cpp04` | Virtual functions, deep copy of a `Brain` member, and an abstract `AAnimal` class                                                                            |
| `cpp05` | Exceptions: bureaucrats with grades 1 to 150, forms to sign and execute, and an `Intern` that creates a form from its name                                   |
| `cpp06` | Casts: conversion of a literal to `char`, `int`, `float` and `double`, pointer serialization, and type identification with `dynamic_cast`                    |
| `cpp07` | Templates: `swap`, `min`, `max`, `iter` and a bounds-checked `Array<T>`                                                                                      |
| `cpp08` | The standard library: `easyfind`, a `Span` class and an iterable `std::stack` (`MutantStack`)                                                                |
| `cpp09` | A bitcoin value calculator using `std::map`, a reverse Polish notation evaluator using `std::stack`, and an insertion sort on `std::vector` and `std::deque` |

In `cpp09/ex00`, the rates of `data.csv` are loaded into a map keyed by date. A date without a rate takes the closest earlier one.

`cpp09/ex02` splits the numbers into pairs, sorts the smaller element of each pair by insertion, then inserts the others by binary search. It does this with both containers and prints the time taken by each.

The directories `cpp08/ex02/ex00` and `cpp08/ex02/ex01` are copies of `cpp08/ex00` and `cpp08/ex01`.

## Dependencies

- A C++ compiler available as `c++`
- `make`

## Build and usage

Each exercise is built in its own directory. The program name is the `NAME` line of its `Makefile`.

```bash
make -C cpp00/ex00
```

`make clean` removes the object files, `make fclean` also removes the program, and `make re` rebuilds it.

The `Makefile` of `cpp03/ex02` stops on a missing header: the sources include `ClapTrap.class.hpp`, and the file is named `ClapTrap.hpp`. The `Makefile` also lists `*.class.cpp` sources that do not exist.

`cpp00/ex02` has no `Makefile`:

```bash
cd cpp00/ex02
c++ Account.cpp tests.cpp
./a.out
```

The commands below start from the repository root.

Replace every `Lorem` in a file. The result is written to `test.txt.replace`:

```bash
cd cpp01/ex04
make
printf 'Lorem ipsum, Lorem\n' > test.txt
./SIFL test.txt Lorem Hello
```

Value bitcoin amounts at given dates. `data.csv` is read from the current directory, and invalid lines of the input print an error:

```bash
cd cpp09/ex00
make
./btc input.csv
```

Evaluate an expression in reverse Polish notation, with single-digit operands. This one prints `42`:

```bash
cd cpp09/ex01
make
./RPN "8 9 * 9 - 9 - 9 - 4 - 1 +"
```

Sort positive integers. The first four values are shown before and after, followed by the timings:

```bash
cd cpp09/ex02
make
./PmergeMe 3 5 9 7 4
```
