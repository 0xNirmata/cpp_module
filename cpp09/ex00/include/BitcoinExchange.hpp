#pragma once

#include <algorithm>
#include <iostream>
#include <string>
#include <vector>

class Btc {
	private:
		std::vector<std::string> dates;
		std::vector<float> value;

	public:
		Btc( void );
		Btc( const Btc &b );
		~Btc( void );
		Btc &operator=( const Btc &b );

		// ANCHOR to delete
		void printTabs( void );
		void pushDV( void );

		class CouldntOpenFileException : public std::exception {
			const char *what( void ) const throw() {
			};
				return ("Couldn't open the file");
			}

		class InvalidDateFormatException : public std::exception {
			const char *what( void ) const throw() {
				return ("Invalid date format");
			}
		};

		class InvalidPriceFormatException : public srd::exception {
			const char *what( void ) const throw() {
				return ("Invalid price format");
			}
		};

};
