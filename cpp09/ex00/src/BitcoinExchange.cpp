#include "BitcoinExchange.hpp"

#include <typeinfo>

// PRIVATE
bool Btc::_validDate( const std::string &date ) const {

	if ( date.length() != 10 )
		throw InvalidDateFormatException();
	
	size_t pos = -1;
	size_t nbMinus = 0;
	while ( ( pos = date.find("-", pos + 1) ) != std::string::npos ) {
		if ( (pos != 4 && pos != 7) ) {
			throw InvalidDateFormatException();
		}
		nbMinus++;
	}
	if (nbMinus != 2)
		throw InvalidDateFormatException();

	for ( size_t i = 0; i < date.size(); i++ ) {
		if ( !isdigit(date[i]) && date[i] != '-' )
			throw InvalidDateFormatException();
	}

	if ( atoi(date.c_str()) < YBTC )
		throw InvalidDateFormatException();

	if ( atoi(date.substr(5, 2).c_str()) <= 0 || atoi(date.substr(5, 2).c_str()) > 12 )
		throw InvalidDateFormatException();

	if ( atoi(date.substr(8, 2).c_str()) <= 0 || atoi(date.substr(8, 2).c_str()) > 31)
		throw InvalidDateFormatException();

	return ( true );
}

bool Btc::_validValue( const std::string &svalue, float &fvalue ) const {
	/**
	 * To test if its a valid value i need many things: 
	 * 		- Check is its a correct number ( no alphadigit etc only number + 1 dot )
	 * 		- 
	 */
	std::cout << "Entered _validValue()" << std::endl;
	(void)fvalue;
	if ( svalue.empty() )
		throw InvalidPriceFormatException();

	for ( size_t i = 0; i < svalue.size(); i++)
		if ( !isdigit( svalue[i] ) )
			throw InvalidPriceFormatException();

	double tmp = atof( svalue.c_str() );
	std::cout << tmp << std::endl;
	if ( tmp < 0 || tmp > 1000 )
		throw InvalidPriceFormatException();
	/* if ( 1 ) // If there is a minus we throw exception the price and the amount cant be negatif
		throw InvalidPriceFormatException();
	if ( 1 ) // The number should be with or without a dot ( and should be convertible in double )
		throw InvalidPriceFormatException(); */
	return ( true );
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

	std::ifstream dbFile( data.c_str() );
	std::string line;
	
	if ( !dbFile.is_open() )
		throw InvalidDatabaseFileException();

	getline(dbFile, line);
	if (line != "date,exchange_rate")
		throw InvalidDatabaseFileException();

	while ( getline(dbFile, line) ) {

		size_t com = line.find(",");
		if ( com == std::string::npos )
			continue;

		std::string date = line.substr( 0, com );
		if ( !_validDate( date ) )
			throw InvalidDateFormatException();

		float value = std::atof( line.substr(com + 1).c_str() );
		if ( !_validValue( line.substr(com + 1), value ) )
			throw InvalidPriceFormatException();

		this->_db[date] = value;
		if ( this->_db.find(date) == this->_db.end() )
			throw InvalidDateFormatException();
	}
	// Check for dup here

	dbFile.close();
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
	(void)file;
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
