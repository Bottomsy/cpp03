#include "ScavTrap.hpp"

ScavTrap::ScavTrap()
{
    std::cout << "scavtrap default constructor called\n";
    name = "Scuttle crab";
    hp = 100;
    stamina = 50;
    ad = 20;
}
ScavTrap::ScavTrap(const ScavTrap &other) : ClapTrap(other.name)
{
    std::cout << "scavtrap copy constructor called\n";
    *this = other;
}
ScavTrap::ScavTrap(std::string newname) : ClapTrap(newname)
{
    name = newname;
    hp = 100;
    stamina = 50;
    ad = 20;
}

void ScavTrap::guardGate()
{
    std::cout << "Gate keeper mode activated !\n";
}

ScavTrap &ScavTrap::operator=(const ScavTrap &other)
{
    std::cout << "scavtrap copy assignment operator called\n";
    if(this != &other)
    {
        name = other.name;
        hp = other.hp;
        ad = other.ad;
        stamina = other.stamina;
    }
    return *this;
}

ScavTrap::~ScavTrap()
{
    std::cout << "scavtrap destructor called\n";
}