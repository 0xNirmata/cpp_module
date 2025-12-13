#ifndef BITCOINEXCHANGE_HPP
#define BITCOINEXCHANGE_HPP

#include <iostream>
#include <stdexcept>
#include <map>
#include <sstream>
#include <fstream>
#include <string>

class BitcoinExchange 
{

    public:

        BitcoinExchange();
        BitcoinExchange(const BitcoinExchange & other);
        BitcoinExchange &operator=(const BitcoinExchange &);
        ~BitcoinExchange();
        void loadDatabase(const std::string &filename);
        void processInput(const std::string &filename) const;
    private:
        bool isValidDate(const std::string &date) const;
        bool isValidValue(const std::string &value) const;
        double getRateForDate(const std::string &date) const;

        std::map<std::string,double> _data;


};

#endif