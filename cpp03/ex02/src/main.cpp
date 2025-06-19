#include <iostream>

#include "ClapTrap.class.hpp"
#include "ScavTrap.class.hpp"
#include "FragTrap.class.hpp"

int main(void)
{
	ClapTrap andre("Andre"), jack("Jack");
	ScavTrap james("James");
	FragTrap barry("Barry");

	andre.attack("Jack");
	jack.takeDamage(2);
	jack.beRepaired(1);

	jack.attack("Andre");
	andre.takeDamage(9);
	andre.beRepaired(5);

	james.attack("Andre");
	james.guardGate();

	barry.attack("Andre");
	barry.highFivesGuys();

	return (0);
}