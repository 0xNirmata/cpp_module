#include "BitcoinExchange.hpp"
#include <cstdlib>
#include <iomanip>
#include <sstream>

BitcoinExchange::BitcoinExchange() {}

BitcoinExchange::BitcoinExchange(const BitcoinExchange &other) {
	*this = other;
}

BitcoinExchange &BitcoinExchange::operator=(const BitcoinExchange &other) {
	if (this != &other)
		this->_data = other._data;
	return *this;
	s
}

BitcoinExchange::~BitcoinExchange() {}

void BitcoinExchange::loadDatabase(const std::string &filename) {
	std::ifstream file(filename.c_str());
	if (!file.is_open())
		throw std::runtime_error("could not open database file");

	std::string line;
	std::getline(file, line);

	while (std::getline(file, line)) {
		std::stringstream ss(line);
		std::string date, valueStr;
		std::getline(ss, date, ',');
		std::getline(ss, valueStr);

		if (date.empty() || valueStr.empty())
			continue;

		double value = std::atof(valueStr.c_str());
		_data[date] = value; // ajoute a la map
	}
	file.close();
}

void BitcoinExchange::processInput(const std::string &filename) const {
	std::ifstream file(filename.c_str());
	if (!file.is_open())
		throw std::runtime_error("could not open input file");

	std::string line;
	std::getline(file, line);

	while (std::getline(file, line)) {
		std::stringstream ss(line);
		std::string date, valueStr;

		if (line.find('|') == std::string::npos) {
			std::cerr << "Error: bad input => " << line << std::endl;
			continue;
		}

		std::getline(ss, date, '|');
		std::getline(ss, valueStr);

		while (!date.empty() && isspace(date[date.size() - 1]))
			date.erase(date.size() - 1);
		while (!valueStr.empty() && isspace(valueStr[0]))
			valueStr.erase(0, 1);

		if (!isValidDate(date)) {
			std::cerr << "Error: bad input => " << date << std::endl;
			continue;
		}

		if (!isValidValue(valueStr)) {
			std::cerr << "Error: bad input => " << valueStr << std::endl;
			continue;
		}

		double value = std::atof(valueStr.c_str());
		if (value < 0) {
			std::cerr << "Error: not a positive number." << std::endl;
			continue;
		}
		if (value > 1000) {
			std::cerr << "Error: too large a number." << std::endl;
			continue;
		}

		try {
			double rate = getRateForDate(date);
			double result = value * rate;
			std::cout << date << " => " << value << " = " << std::fixed
					<< std::setprecision(2) << result << std::endl;
		} catch (const std::exception &e) {
			std::cerr << "Error: " << e.what() << std::endl;
		}
	}
	file.close();
}

bool BitcoinExchange::isValidDate(const std::string &date) const {
	if (date.size() != 10 || date[4] != '-' || date[7] != '-')
		return false;

	int y, m, d;
	char sep1, sep2;
	std::stringstream ss(date);
	ss >> y >> sep1 >> m >> sep2 >> d;

	if (ss.fail() || sep1 != '-' || sep2 != '-')
		return false;

	if (y < 2000 || m < 1 || m > 12 || d < 1 || d > 31)
		return false;

	return true;
}

bool BitcoinExchange::isValidValue(const std::string &valueStr) const {
	for (size_t i = 0; i < valueStr.size(); ++i) {
		if (!isdigit(valueStr[i]) && valueStr[i] != '.' && valueStr[i] != '-')
			return false;
	}
	return true;
}

double BitcoinExchange::getRateForDate(const std::string &date) const {

	std::map<std::string, double>::const_iterator it = _data.find(date);

	if (it != _data.end())
		return it->second;

	it = _data.lower_bound(date);
	if (it == _data.begin())
		throw std::runtime_error("no earlier date available");

	--it;
	return it->second;
}
