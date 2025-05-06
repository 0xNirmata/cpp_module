#include "Zombie.hpp"

int	main( void ) {
	Zombie *z = newZombie("jean");

	z->announce();
	randomChump("albert");
	delete z;
	return 0;
}