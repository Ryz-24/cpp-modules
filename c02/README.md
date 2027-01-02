# Module 02: Operator overloading

One class, `Fixed`, grows from an empty shell into a number type that works with `+`, `<`, `++` and `<<`, like a built-in one.

| Exercise | Program | What it adds |
|---|---|---|
| [ex00](ex00) | `fixed` | The class and its canonical form |
| [ex01](ex01) | `fixed` | Conversion from and to `int` and `float`, and printing |
| [ex02](ex02) | `fixed` | Comparison, arithmetic, increment, `min` and `max` |
| [ex03](ex03) | `bsp` | A triangle test that uses the class |

## What is a fixed-point number?

It stores a decimal number inside an integer by multiplying it by 256 (2 to the power of 8):

| Number | Stored as |
|---|---|
| `1` | `256` |
| `0.5` | `128` |
| `10` | `2560` |
| `42.42` | `10860` |

The smallest step is 1/256, or `0.00390625`, so some values are rounded: `42.42` comes back as `42.4219`.

## ex00: Orthodox Canonical Form

From here on, every class has these four functions:

```cpp
Fixed(void);                            // default constructor
Fixed(const Fixed &other);              // copy constructor
Fixed &operator=(const Fixed &other);   // copy assignment
~Fixed(void);                           // destructor
```

Each one prints a message, so you can see exactly when C++ makes a copy.

## ex02: Keeping the scale right

Adding and comparing work directly on the stored integers. Multiplying and dividing need care:

- **`a * b`**: both are already multiplied by 256, so the result has the 256 twice and must be divided by it once.
- **`a / b`**: the 256 cancels out, so `a` is multiplied by 256 before dividing.

Both use a `long` in the middle, so a big product does not overflow an `int`.

`++` adds the smallest step:

```
a      0
++a    0.00390625
a      0.00390625
a++    0.00390625
a      0.0078125
```

`++a` changes the number first and then returns it. `a++` returns the old value.

## ex03: Is the point inside the triangle?

A point inside a triangle splits it into three smaller triangles. If their areas add up to the area of the big one, the point is inside. A point on an edge or a corner counts as outside.

```
Triangle: (0, 0) (10, 0) (5, 10)
Inside    (5, 5):  true
Outside   (12, 5): false
On edge   (5, 0):  false
On vertex (0, 0):  false
```

The areas are calculated on the stored integers, so nothing is rounded and the sum can be compared exactly.

## Run it

```bash
cd ex03
make
./bsp
```

[Back to all modules](../README.md)
