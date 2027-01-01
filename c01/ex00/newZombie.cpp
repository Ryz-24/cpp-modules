#include "Zombie.hpp"

Zombie *newZombie(std::string name)
{
    return new Zombie(name);
}
/*
Zombie *newZombie(std::string name)
{
    Zombie *z = new Zombie(name);
    return z;
}
*/