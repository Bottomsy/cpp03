#include "ClapTrap.hpp"

ClapTrap::ClapTrap()
{
    std::cout << "claptrap default constructor called\n";
    name = "Clit Jonson";
    hp = 10;
    ad = 0;
    stamina = 10;
}
ClapTrap::ClapTrap(const ClapTrap &other)
{
    std::cout << "claptrap copy constructor called\n";
    *this = other;
}
ClapTrap::ClapTrap(std::string newname)
{
    name = newname;
    hp = 10;
    ad = 0;
    stamina = 10;
}
ClapTrap& ClapTrap::operator=(const ClapTrap &other)
{
    std::cout << "claptrap copy assignment operator called\n";
    if(this != &other)
    {
        name = other.name;
        hp = other.hp;
        ad = other.ad;
        stamina = other.stamina;
    }
    return *this;
}
ClapTrap::~ClapTrap()
{
    std::cout << "destructor called\n";
}

void ClapTrap::attack(const std::string&target)
{
    if(stamina <= 0)
    {
        std::cout << "Cant attack ! " << name << " is tired\n";
        return;
    }
    if(hp <= 0)
    {
        std::cout << "Cant attack ! " << name << " is dead\n";
        return;
    }
    stamina--;
    std::cout << name << " attacks " << target << ", causing " << ad << " points of damage\n";
}
void ClapTrap::takeDamage(unsigned int amount)
{
    if(hp <= 0)
    {
        std::cout << "no use beating a dead horse\n";
        return;
    }
    hp -= amount;
    std::cout << name << " has taken " << amount << " damage points\n";
}
void ClapTrap::beRepaired(unsigned int amount)
{
    if(stamina <= 0)
    {
        std::cout << "Cant repair ! " << name << " is tired\n";
        return;
    }
    if(hp <= 0)
    {
        std::cout << "Cant repair ! " << name << " is dead\n";
        return;
    }
    stamina--;
    hp += amount;
    std::cout << name << " has regained " << amount << " hp\n";
}