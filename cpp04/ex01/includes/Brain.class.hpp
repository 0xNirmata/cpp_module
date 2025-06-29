#pragma once

#include <iostream>
#include <string>

# include "Colors.hpp"

class Brain {
	private:
		static const int _lenght = 100;
		std::string _ideas[_lenght];

	public:
		Brain( void );
		Brain( const Brain &b );
		Brain( const std::string &idea );
		~Brain( void );
		Brain &operator=( const Brain &b );

		void getIdeas( void ) const;
};