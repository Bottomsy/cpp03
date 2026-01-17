#include "FragTrap.hpp"

FragTrap::FragTrap()
{
    std::cout << "fragtrap default constructor called\n";
    name = "Frogenstein";
    hp = 100;
    stamina = 100;
    ad = 30;
}
FragTrap::FragTrap(std::string newname) : ClapTrap(newname)
{
    name = newname;
    hp = 100;
    stamina = 100;
    ad = 30;
}

FragTrap::FragTrap(const FragTrap &other) : ClapTrap(other.name)
{
    std::cout << "fragtrap copy constructor called\n";
    *this = other;
}

void FragTrap::highFivesGuys()
{
    std::cout << "can i get a high five !\n";
}

FragTrap &FragTrap::operator=(const FragTrap &other)
{
    std::cout << "fragtrap copy assignment operator called\n";
    if(this != &other)
    {
        name = other.name;
        hp = other.hp;
        ad = other.ad;
        stamina = other.stamina;
    }
    return *this;
}

FragTrap::~FragTrap()
{
    std::cout << "fragtrap destructor called\n";
}