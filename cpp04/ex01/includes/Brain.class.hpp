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
		Brain( const int &i, const std::string &idea );
		~Brain( void );
		Brain &operator=( const Brain &b );

		std::string getIdeas( void ) const;
		void setIdeas( const int &i, const std::string &idea );
};