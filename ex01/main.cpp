#include "ClapTrap.hpp"
#include "ScavTrap.hpp"

int main()
{
    ClapTrap a;
    ScavTrap b;
    b.attack("enemy");
    b.takeDamage(100);
    b.beRepaired(2);
    b.guardGate();
}