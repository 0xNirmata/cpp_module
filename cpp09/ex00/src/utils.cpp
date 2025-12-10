#include "BitcoinExchange.hpp"

static void check_extensions(std::string filename, std::string ext_required) {
	int ext_size = ext_required.size();
	std::string current_ext = filename.substr(filename.size() - ext_size);
	if (current_ext != ext_required)
		throw std::runtime_error("Wrong file extension! \nrequired -> " +
								ext_required + "\ncurrent -> " + current_ext);
}

void BitcoinExchange::check_files_existence(std::string pricefile) {
	this->_fdata.open(DATA_FILE, std::fstream::in);
	if (this->_fdata.fail())
		throw std::runtime_error("Error: could not open file.");

	check_extensions(DATA_FILE, DATA_FILE_EXTENSION);
	this->_fprice.open(pricefile.c_str(), std::fstream::in);

	if (this->_fprice.fail())
		throw std::runtime_error("Error: could not open file.");
	check_extensions(pricefile, PRICE_FILE_EXTENSION);
}

static std::string timestamp_to_date(time_t ts) {
	struct tm *tm = std::localtime(&ts);
	char buffer[81];

	strftime(buffer, 81, "%F", tm);
	return buffer;
}

void BitcoinExchange::find_appropriate_price(time_t timestamp, float quantity) {
	if (this->_datas.find(timestamp) != this->_datas.end())
		std::cout << timestamp_to_date(timestamp) << " => " << quantity << " = "
				  << (quantity * this->_datas[timestamp]) << std::endl;
	else {
		for (std::map<time_t, float>::iterator it = this->_datas.begin();
			it != this->_datas.end(); it++) {

			if (timestamp > it->first) {
				std::map<time_t, float>::iterator tmp = it;
				tmp++;
				if (tmp == this->_datas.end()) {
					std::cout << timestamp_to_date(timestamp) << " => "
							<< quantity << " = "
							<< (quantity * this->_datas[it->first])
							<< std::endl;
					return;
				}
			} else {
				it--;
				std::cout << timestamp_to_date(timestamp) << " => " << quantity
						<< " = " << (quantity * this->_datas[it->first])
						<< std::endl;
				break;
			}
		}
	}
}

bool has_char(std::string token) {
	size_t i = 0;
	while (i < token.size() && token.at(i) == ' ') {
		i++;
	}
	while (i < token.size()) {
		if (!std::isdigit(token.at(i)) && token.at(i) != '.' &&
			token.at(i) != '-')
			return true;
		i++;
	}
	return false;
}

time_t BitcoinExchange::convert_date_to_time(std::string date, char delimiter) {
	int year = 0, month = 0, day = 0, pos = 0;
	std::string dateFound;
	size_t foundPos, it = 0;

	while (it < 3) {
		if ((foundPos = date.find('-', pos)) == std::string::npos && it != 2)
			break;

		if (it == 2) {
			dateFound = date.substr(pos, date.find(delimiter, pos));
		} else {
			dateFound = date.substr(pos, foundPos);
			pos = foundPos + 1;
		}
		switch (it) {
		case 0:
			year = std::atoi(dateFound.c_str());
			break;
		case 1:
			month = std::atoi(dateFound.c_str());
			break;
		case 2:
			day = std::atoi(dateFound.c_str());
			break;
		default:
			break;
		}
		it++;
	}
	if (year < 0 || month <= 0 || day <= 0 || month > 12 || day > 31) {
		std::cout << "Error: bad input => " << date << std::endl;
		return (1);
	}
	struct tm tm;

	tm.tm_year = year - 1900;
	tm.tm_mon = month - 1;
	tm.tm_mday = day;
	tm.tm_hour = 0;
	tm.tm_min = 0;
	tm.tm_sec = 0;
	tm.tm_isdst = 0;
	tm.tm_wday = 0;
	tm.tm_yday = 0;

	std::time_t timestamp = std::mktime(&tm);

	if (timestamp != -1) {
		if (delimiter == ',')
			this->_datas[timestamp] =
				std::atof(date.substr(date.find(',') + 1).c_str());
		if (delimiter == '|') {
			if (date.find('|') == std::string::npos) {
				std::cout << "Error: bad input => " << date << std::endl;
			} else {
				std::string value = date.substr(date.find('|') + 1);
				if (has_char(value)) {
					std::cout << "Error: bad input => " << date << std::endl;
					return (1);
				}
				if (std::atof(value.c_str()) >
					static_cast<long>(std::numeric_limits<int>::max())) {
					std::cout << "Error: too large a number." << std::endl;
					return (1);
				}
				if (std::atof(value.c_str()) < 0) {
					std::cout << "Error: not a positive number." << std::endl;
					return (1);
				}
				find_appropriate_price(timestamp, std::atof(value.c_str()));
			}
		}
	}
	return (0);
}
