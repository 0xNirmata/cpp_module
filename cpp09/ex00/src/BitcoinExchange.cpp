#include "../includes/BitcoinExchange.hpp"

BitcoinExchange::BitcoinExchange( std::string fname ) {
	std::string l;
	int sfirst = 0;

	check_files_existence(fname);
	while(getline(_fdata, l)) {
		if (sfirst)
			convert_date_to_time(l, ',');
		sfirst++;
	}
	sfirst = 0;
	while(getline(_fprice, l)) {
		if (sfirst)
			convert_date_to_time(l, '|');
		sfirst++;
	}
}

BitcoinExchange::BitcoinExchange( void ) {
	throw std::runtime_error("Error: could not open file.");
}

BitcoinExchange::~BitcoinExchange( void ) {
	// std::cout << "BitcoinExchange class has been destroyed!" <<  std::endl;
}

BitcoinExchange::BitcoinExchange( const BitcoinExchange &b ) {
	*this = b;
}

BitcoinExchange &BitcoinExchange::operator=( const BitcoinExchange &b ) {
	if (this != &b) {
		this->_datas = b._datas;
	}
	return (*this);
}
// test