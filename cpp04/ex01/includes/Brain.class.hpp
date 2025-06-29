#pragma once

#include <iostream>
#include <string>

# include "Colors.hpp"

class Brain {
	private:
		std::string _ideas[100];

	public:
		Brain( void );
		Brain( const Brain &b );
		~Brain( void );
		Brain &operator=( const Brain &b );
};