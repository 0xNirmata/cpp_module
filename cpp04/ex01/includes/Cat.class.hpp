#pragma once

#include <iostream>
#include <string>

#include "Animal.class.hpp"
# include "Colors.hpp"

class Cat : public Animal {
	private:
		Brain *_brain;

	public:
		Cat( void );
		Cat( const Cat &d );
		Cat( const std::string &type );
		~Cat( void );
		Cat &operator=( const Cat &d );

		void makeSound( void ) const;
		void showIdeas( void ) const;

		void setIdeas( const int &i, const std::string &idea );
};