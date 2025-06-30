#ifndef ANIMAL_CLASS_HPP
# define ANIMAL_CLASS_HPP

# include <iostream>
# include <string>

# include "Brain.class.hpp"
# include "Colors.hpp"

class Animal {
	protected:
		std::string _type;

	public:
		Animal( void );
		Animal( const Animal &a );
		Animal( const std::string &type );
		virtual ~Animal( void );
		Animal &operator=( const Animal &a );

		std::string getType( void ) const;
		virtual void makeSound( void ) const;
};

#endif