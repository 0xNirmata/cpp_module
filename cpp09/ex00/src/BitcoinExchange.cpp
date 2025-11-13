#include "BitcoinExchange.hpp"

// PRIVATE
bool Btc::_validDate( const std::string &date ) const {
	// check if date is valid and return true/false
}

bool Btc::_validValue( const std::string &svalue, float &fvalue ) const {
	// convert the value into float and check if its a valid float ( between 0 and 1000 )
}

// PUBLIC
// CANONICAL FORM
Btc::Btc( void ) { }

Btc::Btc( const Btc &b ) {
	if ( this != &b )
		*this = b;
}

Btc::~Btc( void ) { }

Btc &Btc::operator=( const Btc &b ) {
	if ( this != &b ) {
		this->_db.clear();
		this->_db = b._db;
	}

	return (*this);
}

Btc::Btc( const std::string &data ) {
	// Go through all line and separate date ',' value and put all that in the _db map
	// Reading line by line separating date / value, doing checks on the date and value
	// check the first line if its not ' date,exchange_rate -> throw error
	// date -> format: YYYY-MM-DD ( 10 characters max ), '-' pos 4 and 7 else should be numbers
	// and check if 1 < month < 12 and 1 < day < 31 ( and check if the number of day is good with the month )
	// value -> should be a float ( with a dot in the middle ) or int, 0 < number < 1000, shouldnt contain letters or nothing
	// check for dup if dup -> throw error
	// in both case throw an error if not good
}

void Btc::processInputFile( const std::string &file ) {
	// process the input file and print needed informations
	// will have to do the same check on the date and value, and then find the date in my database
	// once done i do the calculation and print a result on terminal
	
	/** VISUAL
	 * DATE :: AMOUNT -> VALUE ( AMOUNT * VALUE )
	 * 
	 * for each line
	 */
}

// ANCHOR to delete 2
void Btc::printTabs( void ) {
	std::map<std::string, float>::iterator it = this->_db.begin();
	for (; it != this->_db.end(); it++)
		std::cout << it->first << " <- should be date : should be value -> " << it->second << std::endl;
}

void Btc::pushDV( void ) {
	this->_db["1900-09-20"] = 0.6f;
	this->_db["1900-09-21"] = 0.5f;
	this->_db["1900-09-22"] = 0.4f;
	this->_db["1900-09-23"] = 0.3f;
	this->_db["1900-09-24"] = 0.2f;
	this->_db["1900-09-25"] = 0.1f;
}
