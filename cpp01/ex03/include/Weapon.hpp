#pragma once
#ifndef WEAPON_HPP
# define WEAPON_HPP

# include <iostream>

class Weapon {
	private:
		std::string _type;

	public:
		Weapon( void );
		Weapon( const Weapon &w );
		Weapon( std::string type );
		~Weapon( void );
		const std::string &getType( void );
		void setType( std::string type );
};

#endif