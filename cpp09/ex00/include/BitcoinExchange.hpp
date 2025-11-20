#pragma once

#include <algorithm>
#include <iostream>
#include <cstdlib>
#include <fstream>
#include <string>
#include <map>

#define ABTC 2009
#define MBTC 1
#define JBTC 3

class Btc {
	private:
		std::map<std::string, float> _db;

		// PARSING
		bool _validDate( const std::string &date ) const;
		bool _validValue( const std::string &svalue, float &fvalue ) const;
		// Ill maybe need a function to cut the lines etc

	public:
		// CANONICAL FORM
		Btc( void );
		Btc( const Btc &b );
		~Btc( void );
		Btc &operator=( const Btc &b );

		Btc( const std::string &data );

		void processInputFile( const std::string &file );

		// ANCHOR to delete
		void printTabs( void );
		void pushDV( void );

		class CouldntOpenFileException : public std::exception {
			const char *what( void ) const throw() {
				return ("Couldn't open the file");
			}
		};

		class InvalidDatabaseFileException : public std::exception {
			const char *what( void ) const throw() {
				return ("Database file is not conform");
			}
		};

		class InvalidDateFormatException : public std::exception {
			const char *what( void ) const throw() {
				return ("Invalid date format");
			}
		};

		class InvalidPriceFormatException : public std::exception {
			const char *what( void ) const throw() {
				return ("Invalid price format");
			}
		};

};