#include <iostream>

#include "BitcoinExchange.hpp"

int main(int ac, char **av) {
	if (ac == 2) {
		(void)av;
		Btc b, c;

		b.pushDV();
		b.printTabs();
	}
	return (0);
}
