#ifndef ANIMAL_CLASS_HPP
# define ANIMAL_CLASS_HPP

# include <iostream>
# include <string>

# include "Brain.class.hpp"
# include "Colors.hpp"

class Animal {
	protected:
		Brain *_brain;
		std::string _type;

	public:
		Animal( void );
		Animal( const Animal &a );
		Animal( const std::string &type );
		Animal( const std::string &type, const std::string &idea );
		virtual ~Animal( void );
		Animal &operator=( const Animal &a );

		std::string getType( void ) const;
		virtual void makeSound( void ) const;
		void showIdeas( void ) const;
};

#endif