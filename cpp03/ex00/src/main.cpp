#include "ClapTrap.class.hpp"

//? Constructor / Destructor
ClapTrap::ClapTrap( void ): _name("No name"), _hit(10), _energy(10), _attack(0) { return ; }
ClapTrap::ClapTrap( const ClapTrap &c ): _name(c._name), _hit(c._hit),
_energy(c._energy), _attack(c._attack) { return ; }
ClapTrap::~ClapTrap( void ) { return ; }
ClapTrap::ClapTrap( std::string name ): _name(name), _hit(10), _energy(10), _attack(0) { return ; }


