#include "HumanA.hpp"

HumanA::HumanA( void ): _name("No name"), _weapon("No weapon") { return ; }

HumanA::HumanA( const HumanA &h ): _name(h._name), _weapon(h._weapon) { return ; }