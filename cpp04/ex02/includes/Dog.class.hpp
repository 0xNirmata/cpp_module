#ifndef DOG_CLASS_HPP
# define DOG_CLASS_HPP

#include <iostream>
#include <string>
#include <cstdio>
#include <cstdlib>

# include "AAnimal.class.hpp"
# include "Colors.hpp"

class Dog : public AAnimal {
	private:
		Brain *_brain;

	public:
		Dog( void );
		Dog( const Dog &d );
		Dog( const std::string &type );
		~Dog( void );
		Dog &operator=( const Dog &d );

		void makeSound( void ) const;

		void getIdeas() const;
		void setIdeas( const int &i, const std::string &idea );
};

#endif