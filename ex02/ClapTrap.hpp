#ifndef CLAPTRAP_HPP
#define CLAPTRAP_HPP

#include <iostream>

class ClapTrap
{
    protected :
    std::string name;
    int hp;
    int ad;
    int stamina;

    public :
    ClapTrap();
    ClapTrap(const ClapTrap &other);
    ClapTrap(std::string name);
	ClapTrap &operator=(const ClapTrap &other);
    ~ClapTrap();
    void attack(const std::string&target);
    void takeDamage(unsigned int amount);
    void beRepaired(unsigned int amount);
};

#endif