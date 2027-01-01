# C++ Modules

Exercises from the 42 School C++ modules, written in **C++98**. Each module introduces one part of object-oriented programming.

[Modules](#modules) · [Try it](#try-it) · [Setup](#setup) · [Rules](#rules)

## Modules

| Module | Topic | What's inside |
|---|---|---|
| [c00](c00) | Classes and basic C++ | A program that shouts, a phonebook, and a bank account class rebuilt from its log file |
| [c01](c01) | Memory, pointers and references | Zombies on the stack and heap, a text replacer, pointers to member functions |
| [c02](c02) | Operator overloading | A fixed-point number class with arithmetic, comparison and increment operators |
| [c03](c03) | Inheritance | Robots that build on each other, ending with the diamond problem |
| [c04](c04) | Polymorphism | Virtual functions, deep copies and abstract classes |


## Try it

Do the [setup](#setup) once, then run any of these from the main folder:

| Command | What happens |
|---|---|
| `make -C c01/ex00 && ./c01/ex00/zombie` | Two zombies appear, one on the heap and one on the stack |
| `make -C c01/ex06 && ./c01/ex06/harlFilter WARNING` | Harl complains, from your level up |
| `make -C c03/ex03 && ./c03/ex03/DiamondTrap` | One robot made from two others |
| `make -C c04/ex01 && ./c04/ex01/brain` | The dog copy from the top of this page |

`make -C folder` builds the program in that folder. For other exercises, the program's name is at the top of the Makefile, after `NAME`.

## Setup

You need Git, `make` and a C++ compiler.

**Linux** (Ubuntu or Debian)

```bash
sudo apt install git build-essential
```

**macOS**

```bash
xcode-select --install
```

This installs Apple's command line tools, which include all three.

**Windows**

The Makefiles use Unix commands, so the easiest way is WSL, which runs Linux inside Windows. Open PowerShell as administrator and run:

```powershell
wsl --install
```

Restart, open Ubuntu from the Start menu, and follow the Linux step.

**Then, on any system**

```bash
git clone https://github.com/Ryz-24/cpp-modules.git
cd cpp-modules
```

## Rules

- C++98 only, compiled with `-Wall -Wextra -Werror`
- Classes from module 02 on follow the Orthodox Canonical Form: default constructor, copy constructor, copy assignment operator and destructor
- Everything created with `new` is deleted, checked with Valgrind

Part of the [42 School](https://42.fr/en/homepage/) curriculum.