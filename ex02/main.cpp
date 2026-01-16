#include "ClapTrap.hpp"
#include "ScavTrap.hpp"
#include "FragTrap.hpp"

int main()
{
    ClapTrap a;
    FragTrap b;
    
    b.attack("enemy");
    b.takeDamage(60);
    b.beRepaired(2);
    b.highFivesGuys();
}