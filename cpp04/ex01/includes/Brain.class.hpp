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
		Brain( const int &i, const std::string &idea );
		virtual ~Brain( void );
		Brain &operator=( const Brain &b );

		std::string getIdeas( const int &i );
		void setIdeas( const int &i, const std::string &idea );
};
