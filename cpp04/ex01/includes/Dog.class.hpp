#ifndef DOG_CLASS_HPP
# define DOG_CLASS_HPP

# include <iostream>
# include <string>

# include "Animal.class.hpp"
# include "Colors.hpp"

class Dog : public Animal {
	private:

	public:
		Dog( void );
		Dog( const Dog &d );
		Dog( const std::string &type );
		~Dog( void );
		Dog &operator=( const Dog &d );

		void makeSound( void ) const;
};

#endif