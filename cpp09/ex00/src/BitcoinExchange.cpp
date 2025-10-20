#include "BitcoinExchange.hpp"

Btc::Btc( void ) { }

Btc::Btc( const Btc &b ) {
	if ( this != &b )
		*this = b;
}

Btc::~Btc( void ) { }

Btc &Btc::operator=( const Btc &b ) {
	if ( this != &b ) {
		this->dates.clear();
		this->value.clear();

		for( size_t i = 0; i < b.dates.size(); i++)
			this->dates.push_back(b.dates[i]);
		for( size_t i = 0; i < b.value.size(); i++)
			this->value.push_back(b.value[i]);
	}
	return (*this);
}

void Btc::printTabs( void ) {
	for( size_t i = 0; i < this->dates.size(); i++)
		std::cout << this->dates[i] << " | " << this->value[i] << std::endl;
}

void Btc::pushDV( void ) {
	this->dates.push_back("2002-04-29");
	this->value.push_back(0.2f);
	this->dates.push_back("2002-04-28");
	this->value.push_back(0.4f);
	this->dates.push_back("2002-04-27");
	this->value.push_back(0.6f);
}
