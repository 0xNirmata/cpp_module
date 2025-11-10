#include <iostream>
#include <string>

#include "BitcoinExchange.hpp"

int main(int ac, char **av) {
	if (ac == 2) {
		(void)av;
		Btc b, c;

		b.start(static_cast<std::string>(av[1]));
		b.printTabs();
	}
	return (0);
}
