#pragma once
#ifndef HUMANA_HPP
# define HUMANA_HPP

# include <iostream>
# include "Weapon.hpp"

class HumanA {
	private:
		std::string _name;
		Weapon _weapon;

	public:
		HumanA( void );
		HumanA( const HumanA &h );
		HumanA( const std::string name, const Weapon &w );
		void attack( void );
};

#endif