
#include <iostream>
#include <vector>
#include <list>
#include <deque>
#include "easyfind.hpp"

int main() {

	{
		std::cout << "--- Testing vector ---" << std::endl;
		std::vector<int> v;
		v.push_back(1);
		v.push_back(2);

		try {
			easyfind(v, 1);
			easyfind(v, 2);
			easyfind(v, 3);
		} catch (std::exception &e) {
			std::cout << e.what() << std::endl;
		}
		std::cout << std::endl;
	}

	{
		std::cout << "--- Testing list ---" << std::endl;
		std::list<int> l;
		l.push_back(1);
		l.push_back(2);

		try {
			easyfind(l, 1);
			easyfind(l, 2);
			easyfind(l, 3);
		} catch (std::exception &e) {
			std::cout << e.what() << std::endl;
		}
		std::cout << std::endl;
	}

	{
		std::cout << "--- Testing deque ---" << std::endl;
		std::deque<int> d;
		d.push_back(1);
		d.push_back(2);

		try {
			easyfind(d, 1);
			easyfind(d, 2);
			easyfind(d, 3);
		} catch (std::exception &e) {
			std::cout << e.what() << std::endl;
		}
		std::cout << std::endl;
	}

	return 0;
}
