#pragma once

#include <iostream>
#include <string>
#include <cstdio>
#include <cstdlib>

#include "Animal.class.hpp"
#include "Colors.hpp"

class Cat : public Animal {
	private:
		Brain *_brain;

	public:
		Cat( void );
		Cat( Cat &d );
		~Cat( void );
		Cat &operator=( const Cat &d );

		void makeSound( void ) const;
		void showIdeas( void ) const;

		void setIdeas( const int &i, const std::string &idea );
};