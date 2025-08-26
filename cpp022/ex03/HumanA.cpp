#include "HumanA.hpp"

void HumanA :: attack()
{
	std :: cout << this -> _name ;
	std :: cout << " attacks with their ";
	std :: cout << this -> _weapon -> getType() << std :: endl;
}

HumanA :: HumanA (const std :: string name, Weapon &weap)
{
	_weapon = &weap;
	_name = name;
}

HumanA :: ~HumanA ()
{

}