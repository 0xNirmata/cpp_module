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
		Cat( const Cat &d );
		virtual ~Cat( void );
		Cat &operator=( const Cat &d );

		void makeSound( void ) const;

		void getIdeas() const;
		void setIdeas( const int &i, const std::string &idea );
};