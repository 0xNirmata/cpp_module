#include "HumanB.hpp"

HumanB :: HumanB (const std :: string name)
{
	_name = name;
}

HumanB :: ~HumanB()
{

}

void HumanB :: attack()
{
	std :: cout << this -> _name ;
	std :: cout << " attacks with their ";
	std :: cout << this -> _weapon -> getType() << std :: endl;
}

void HumanB :: setWeapon(Weapon &weap)
{
	_weapon = &weap;
}