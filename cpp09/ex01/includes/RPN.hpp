#pragma once
#include <iostream>
#include <string>
#include <stack>
#include <cstdlib>
#include <sstream>

class RPN
{
	private:
		std::stack<int> _stack;
	public:
		RPN(std::string input);
		RPN(void);
		~RPN();
		RPN(const RPN &B);
		RPN &operator=(const RPN &other);		

		/*UTILS*/
		void check_number(std::string number);
		void check_operator(std::string ope);
};

/* COLORS */
# define RED "\033[0;31m"
# define RESET "\033[0m"
