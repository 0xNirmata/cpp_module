#pragma once

#include <iostream>
#include <string>

#include "WrongAnimal.class.hpp"

class WrongCat : public WrongAnimal {
	private:

	public:
		WrongCat( void );
		WrongCat( const WrongCat &d );
		WrongCat( const std::string &type );
		~WrongCat( void );
		WrongCat &operator=( const WrongCat &d );

		void makeSound( void ) const;
};