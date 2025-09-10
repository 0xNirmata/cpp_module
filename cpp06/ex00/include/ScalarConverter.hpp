#pragma once

#include <iostream>
#include <sstream>
#include <iomanip>
#include <string>

class ScalarConverter {
	private:
		ScalarConverter( void );
		ScalarConverter( const ScalarConverter &s );
		~ScalarConverter( void );
		ScalarConverter &operator=( const ScalarConverter &s );

	public:
		static void convert( const std::string &str );
};