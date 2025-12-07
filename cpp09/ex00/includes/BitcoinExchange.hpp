

#pragma once
#include <iostream>
#include <string>
#include <map>
#include <ctime>
#include <fstream> 
#include <cstdlib>
#include <limits>
#include <sstream>
#include <algorithm>
#include <iomanip>
#include "../includes/Parameters.hpp"

class BitcoinExchange
{
	private:
		std::map<time_t, float> _datas;
		std::fstream _fdata;
		std::fstream _fprice;
	public:
		BitcoinExchange( std::string fname );
		BitcoinExchange( void );
		~BitcoinExchange( void );
		BitcoinExchange( const BitcoinExchange &b );
		BitcoinExchange &operator=( const BitcoinExchange &b );

		/*UTILS*/
		void check_files_existence(std::string pricefile);
		time_t convert_date_to_time(std::string date, char delimiter);
		void find_appropriate_price(time_t timestamp, float quantity);
};

