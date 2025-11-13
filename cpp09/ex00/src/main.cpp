#include "BitcoinExchange.hpp"
#include <iostream>
#include <fstream>

int main(int ac, char **av) {
    if (ac != 2) {
        std::cerr << "Error: could not open file." << std::endl;
        return 1;
    }

    try {
        Btc btc("data.csv");
		// btc.printTabs();
        btc.processInputFile(av[1]);
    }
    catch (const std::exception& e) {
        std::cerr << "Error: " << e.what() << std::endl;
        return 1;
    }
    return 0;
}