#include "BitcoinExchange.hpp"

Btc::Btc( void ) { }

Btc::Btc( const Btc &b ) {
	if ( this != &b )
		*this = b;
}

Btc::~Btc( void ) { }

Btc &Btc::operator=( const Btc &b ) {
	if ( this != &b ) {
		this->_m.clear();
		this->_m = b._m;
	}

	return (*this);
}

void Btc::start( const std::string &file ) {
	std::ifstream sfile( file.c_str(), std::ios::in );
	std::string key;
	float value;
	
	if ( sfile.is_open() ) {
		std::cout << "File openned" << std::endl;
		while ( sfile >> key >> value ) {
			this->_m[key] = value;
		}
	}
	

	sfile.close();
}

// ANCHOR to delete 2
void Btc::printTabs( void ) {
	std::map<std::string, float>::iterator it = this->_m.begin();
	for (; it != this->_m.end(); it++)
		std::cout << it->first << " <- should be date : should be value -> " << it->second << std::endl;
}

void Btc::pushDV( void ) {
	this->_m["1900-09-20"] = 0.6f;
	this->_m["1900-09-21"] = 0.5f;
	this->_m["1900-09-22"] = 0.4f;
	this->_m["1900-09-23"] = 0.3f;
	this->_m["1900-09-24"] = 0.2f;
	this->_m["1900-09-25"] = 0.1f;
}
