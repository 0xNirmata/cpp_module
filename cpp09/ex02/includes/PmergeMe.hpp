
#pragma once
#include <iostream>
#include <string>
#include <vector>
#include <deque>
#include <cstdlib>
#include <sstream>
#include <algorithm>
#include <limits>
#include <ctime>
#include <iomanip>

class PmergeMe
{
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
		void check_input(char** input, int ac);
		std::vector<int> split_pairs_vec(void);
		std::deque<int> split_pairs_deq(void);
		
};

/* COLORS */
# define RED "\033[0;31m"
# define RESET "\033[0m"


// template <typename T> void sort_smalls(T &smalls)
// {
// 	T tmp;
// 	typename T::iterator it;

//     while (smalls.size() != 0)
//     {
//         it = std::lower_bound(tmp.begin(), tmp.end(), smalls.at(0));
//         tmp.insert(it, smalls.at(0));
//         smalls.erase(smalls.begin());
//     }
//     smalls = tmp;
// };

// template <typename T> void insert_bigs(T &smalls, T &bigs)
// {
// 	typename T::iterator it;

//     while (bigs.size() != 0)
//     {
//         it = std::lower_bound(smalls.begin(), smalls.end(), bigs.at(0));
//         smalls.insert(it, bigs.at(0));
//         bigs.erase(bigs.begin());
//     }
//     bigs = smalls;
// };

// void sort_smalls(std::vector<int> &smalls)
// {
//     std::vector<int> tmp;
//     std::vector<int>::iterator it;

//     while (smalls.size() != 0)
//     {
//         it = std::lower_bound(tmp.begin(), tmp.end(), smalls.at(0));
//         tmp.insert(it, smalls.at(0));
//         smalls.erase(smalls.begin());
//     }
//     smalls = tmp;
// }



// void insert_bigs(std::vector<int> &smalls, std::vector<int> &bigs)
// {
//     std::vector<int>::iterator it;

//     while (bigs.size() != 0)
//     {
//         it = std::lower_bound(smalls.begin(), smalls.end(), bigs.at(0));
//         smalls.insert(it, bigs.at(0));
//         bigs.erase(bigs.begin());
//     }
//     bigs = smalls;
// }