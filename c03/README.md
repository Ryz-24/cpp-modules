# Module 03: Inheritance

A family of fighting robots. Each new robot reuses the one before it and adds something of its own.

| Exercise | Program | New robot |
|---|---|---|
| [ex00](ex00) | `ClapTrap` | The base robot: attacks, takes damage, repairs itself |
| [ex01](ex01) | `ScavTrap` | Stronger, and guards the gate |
| [ex02](ex02) | `FragTrap` | Asks for a high five |
| [ex03](ex03) | `DiamondTrap` | Inherits from both |

## The robots

| Robot | Hit points | Energy | Damage | Special move |
|---|---|---|---|---|
| `ClapTrap` | 10 | 10 | 0 | None |
| `ScavTrap` | 100 | 50 | 20 | `guardGate()` |
| `FragTrap` | 100 | 100 | 30 | `highFivesGuys()` |
| `DiamondTrap` | 100 | 50 | 30 | `whoAmI()`, and both moves above |

Attacking and repairing cost 1 energy. A robot with no hit points or no energy can do neither.

## ex01: Building order

A `ScavTrap` contains a `ClapTrap`, so the parent is built first and destroyed last:

```
ClapTrap Scavvy constructed
ScavTrap Scavvy constructed
...
ScavTrap Scavvy destroyed
ClapTrap Scavvy destroyed
```

The robot's values are `protected`: hidden from outside, but available to the child classes.

## ex03: The diamond problem

`DiamondTrap` has two parents, and both come from `ClapTrap`:

```mermaid
flowchart TD
    ClapTrap --> ScavTrap
    ClapTrap --> FragTrap
    ScavTrap --> DiamondTrap
    FragTrap --> DiamondTrap
```

With normal inheritance, it would contain **two** `ClapTrap` parts, with two sets of hit points. Virtual inheritance keeps only one:

```cpp
class ScavTrap : virtual public ClapTrap
class FragTrap : virtual public ClapTrap
```

`ClapTrap` is now built once, directly by `DiamondTrap`:

```
ClapTrap Dia_clap_name constructed
FragTrap Dia_clap_name constructed
ScavTrap Dia_clap_name constructed
DiamondTrap Dia constructed
I am Dia, and my ClapTrap name is Dia_clap_name
```

It also has two names, its own and the one in its `ClapTrap` part. `ClapTrap::name` says which one is meant.

## Run it

```bash
cd ex03
make
./DiamondTrap
```

[Back to all modules](../README.md)
