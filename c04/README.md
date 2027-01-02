# Module 04: Polymorphism

Call `makeSound()` on an `Animal` pointer, and a cat meows while a dog barks. This module is about how that works, and what can go wrong.

| Exercise | Program | What it shows |
|---|---|---|
| [ex00](ex00) | `animals` | What `virtual` does, and what happens without it |
| [ex01](ex01) | `brain` | Animals that own memory and must be copied properly |
| [ex02](ex02) | `abstract` | A class that cannot be created by itself |

## ex00: One word makes the difference

```cpp
const Animal      *a = new Cat();        // makeSound() is virtual
const WrongAnimal *b = new WrongCat();   // makeSound() is not

a->makeSound();   // Meow! Meow!
b->makeSound();   // * some generic WRONG animal sound *
```

With `virtual`, C++ looks at the **real object** when the program runs. Without it, C++ only looks at the **type of the pointer**.

The destructor is `virtual` too, so deleting a `Cat` through an `Animal` pointer also runs the `Cat` destructor.

## ex01: Every animal needs its own brain

Each `Dog` and `Cat` owns a `Brain` with 100 ideas, created with `new`.

| | Shallow copy | Deep copy (used here) |
|---|---|---|
| What is copied | The address of the brain | The brain itself |
| Brains after copying | One, shared | Two |
| Changing the copy | Also changes the original | Leaves the original alone |
| Deleting both | Same brain deleted twice | Safe |

```
original idea 0: Chase the cat
copy idea 0:     Sleep all day
```

The program also tests an array of mixed animals, a copy that is destroyed before the original, and an animal assigned to itself.

## ex02: No such thing as just an animal

What sound does a plain "animal" make? None, so the function has no body:

```cpp
virtual void makeSound() const = 0;
```

The `= 0` makes `Animal` **abstract**. `new Animal()` no longer compiles, but `Animal` pointers still work, and every animal that can be created must have its own sound.

## Run it

```bash
cd ex01
make
./brain
```

Check for memory leaks (Linux):

```bash
valgrind --leak-check=full ./brain
```

[Back to all modules](../README.md)
