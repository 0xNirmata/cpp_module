#ifndef ANIMAL_CLASS_HPP
# define ANIMAL_CLASS_HPP

# include <iostream>
# include <string>

# include "Brain.class.hpp"
# include "Colors.hpp"

class AAnimal {
	protected:
		std::string _type;

	public:
		AAnimal( void );
		AAnimal( const AAnimal &a );
		virtual ~AAnimal( void );
		AAnimal &operator=( const AAnimal &a );

		virtual std::string getType( void ) const;
		virtual void makeSound( void ) const = 0;
};

#endif