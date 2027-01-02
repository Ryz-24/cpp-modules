# Module 01: Memory, pointers and references

Where does an object live, who deletes it, and when is a reference better than a pointer?

| Exercise | Program | What it does |
|---|---|---|
| [ex00](ex00) | `zombie` | Creates one zombie on the heap and one on the stack |
| [ex01](ex01) | `zombie` | Creates a whole horde with one `new` |
| [ex02](ex02) | `brain` | Reaches one string through a pointer and a reference |
| [ex03](ex03) | `Weapon` | Two humans fight, one holding a reference and one a pointer |
| [ex04](ex04) | `sedIsForLosers` | Replaces text in a file |
| [ex05](ex05) | `harl` | Picks a function from a table |
| [ex06](ex06) | `harlFilter` | Shows messages from a chosen level up |

## ex00: Stack or heap?

```
heap: BraiiiiiiinnnzzzZ...
stack: BraiiiiiiinnnzzzZ...
stack is destroyed
heap is destroyed
```

The stack zombie is destroyed by itself when its function ends. The heap zombie stays alive until `delete`, so it can be used outside the function that created it.

## ex01: A horde

`new Zombie[N]` creates all the zombies in one allocation. An array made with `new[]` must be freed with `delete[]`, not `delete`.

## ex02: Same address, two names

A pointer and a reference to the same string print the same address. The difference: a pointer is a variable that holds an address, while a reference is another name for the string itself.

## ex03: Reference or pointer?

| | Holds its weapon as | Why |
|---|---|---|
| `HumanA` | `Weapon &` | Always armed, so the weapon is given at creation |
| `HumanB` | `Weapon *` | May have no weapon, and only a pointer can be `NULL` |

When the weapon changes, both humans see it, because neither holds a copy:

```
Bob attacks with their crude spiked club
Bob attacks with their some other type of club
Jim attacks with their crude spiked club
Jim attacks with their some other type of club
Tom has no weapon to attack with!
```

## ex04: Replace text in a file

```bash
echo "a cat, a cat" > pets.txt
./sedIsForLosers pets.txt cat dog
cat pets.txt.replace    # a dog, a dog
```

The search continues **after** each replacement. Otherwise, replacing `a` with `aa` would never end.

It comes with 16 tests, covering normal replacements and errors such as a missing file:

```bash
make && bash tests.sh
```

## ex05: A table of functions

`Harl` has one function per message level. Instead of a chain of `if`/`else`, he keeps an array of level names next to an array of **pointers to member functions**, and a loop finds the match.

## ex06: Falling through on purpose

`./harlFilter WARNING` prints `WARNING` and everything more serious:

```
[ WARNING ]
I think I deserve to have some extra bacon for free.
I've been coming for years, whereas you started working here just last month.

[ ERROR ]
This is unacceptable! I want to speak to the manager now.
```

This uses a `switch` without `break`, so each level continues into the next one. A `switch` cannot compare strings, so the level name is turned into a number first.

## Run it

```bash
cd ex00
make
./zombie
```

[Back to all modules](../README.md)
