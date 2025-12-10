#pragma once
#include <algorithm>
#include <cstdlib>
#include <ctime>
#include <deque>
#include <iomanip>
#include <iostream>
#include <limits>
#include <sstream>
#include <string>
#include <vector>

class PmergeMe {
	private:
		std::vector<int> vec;
		std::deque<int> deq;

	public:
		PmergeMe(char **av, int ac);
		PmergeMe(void);
		~PmergeMe();
		PmergeMe(const PmergeMe &B);
		PmergeMe &operator=(const PmergeMe &other);

		/*UTILS*/
		void check_input(char **input, int ac);
		std::vector<int> split_pairs_vec(void);
		std::deque<int> split_pairs_deq(void);
};

/* COLORS */
#define RED "\033[0;31m"
#define RESET "\033[0m"
