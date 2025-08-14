#include "ScalarConverter.hpp"

ScalarConverter::ScalarConverter( void ) { }

ScalarConverter::ScalarConverter( const ScalarConverter &s ) {
	if (this != &s)
		*this = s;
}

ScalarConverter::~ScalarConverter( void ) { }

ScalarConverter &ScalarConverter::operator=( const ScalarConverter &s ) {
	if (this != &s)
		*this = s;
	return (*this);
}

void ScalarConverter::convert( const std::string &str ) {
	
}