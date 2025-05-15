#pragma once
#ifndef HUMANB_HPP
# define HUMANB_HPP

# include <iostream>
# include "Weapon.hpp"

class HumanB {
	private:
		std::string _name;
		Weapon *_weapon;

	public:
		HumanB( void );
		HumanB( const HumanB &h );
		HumanB( const std::string name );
		~HumanB( void );
		void attack( void );

		void setWeapon( Weapon &w );
};

#endif