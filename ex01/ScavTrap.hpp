#ifndef SCAVTRAP_HPP
#define SCAVTRAP_HPP

#include "ClapTrap.hpp"

class ScavTrap : public ClapTrap
{
    public :
    ScavTrap();
    ScavTrap(const ScavTrap &other);
    ScavTrap(std::string newname);
    ~ScavTrap();
    ScavTrap &operator=(const ScavTrap &other);
    void guardGate();
};

#endif