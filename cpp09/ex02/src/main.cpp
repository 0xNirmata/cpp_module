#include "../includes/PmergeMe.hpp"

int main(int ac, char **av) {
	if (ac == 1) {
		std::cout << RED "Usage :   ./PmergeMe 3 5 9 7 4 " 
		<< " ou ./PmergeMe $(shuf -i 1-100000 -n 3000) ( To create a set of random number non-sorted )" << RESET << std::endl;
		return (1);
	} else {
		try {
			PmergeMe Test(av, ac);
		} catch (const std::exception &e) {
			std::cerr << RED << e.what() << RESET << std::endl;
		}
	}
}