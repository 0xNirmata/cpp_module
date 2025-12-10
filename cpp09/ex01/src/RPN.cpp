#include "../includes/RPN.hpp"

bool has_char(std::string token) {
	size_t i = 0;

	while (i < token.size()) {
		if (!std::isdigit(token.at(i)) && token.at(i) != '+' &&
			token.at(i) != '-' && token.at(i) != '/' && token.at(i) != '*') {
			return true;
		}
		i++;
	}
	return false;
}

RPN::RPN(std::string input) {
	std::istringstream iss(input);
	std::string token;
	while (iss >> token) {
		if (has_char(token))
			throw std::runtime_error("Error: Invalid characters.");
		if (token.size() > 1 && token.at(0) != '-' &&
			!std::isdigit(token.at(1)))
			throw std::runtime_error(
				"Error: You can't push value > 9 or consecutive operators");
		check_number(token);
	}
	if (this->_stack.size() != 1)
		throw std::runtime_error("Error: Invalid operations (too many numbers " \
								"without operator at the end)");
	std::cout << "Result : " << this->_stack.top() << std::endl;
}

RPN::RPN(void) { std::cout << "You must enter some maths!" << std::endl; }

RPN::~RPN() {
	// std::cout << "RPN has been destroyed!" << std::endl;
}

RPN::RPN(const RPN &B) { *this = B; }

RPN &RPN::operator=(const RPN &other) {
	if (this != &other) {
		this->_stack = other._stack;
	}
	return (*this);
}

void RPN::check_number(std::string number) {
	if (number.size() > 1) {
		this->_stack.push(std::atoi(number.c_str()));
	} else if (std::isdigit(number.at(0))) {
		this->_stack.push(std::atoi(number.c_str()));
	} else
		check_operator(number);
}

void RPN::check_operator(std::string ope) {
	int one = 0, two = 0;
	if (this->_stack.size() <= 1)
		throw std::runtime_error("Error: invalid input!");
	if (this->_stack.size() > 1) {
		one = this->_stack.top();
		this->_stack.pop();
		two = this->_stack.top();
		this->_stack.pop();
	} else {
		one = this->_stack.top();
		this->_stack.pop();
	}
	if (ope.at(0) == '+')
		this->_stack.push(one + two);
	else if (ope.at(0) == '-')
		this->_stack.push(two - one);
	else if (ope.at(0) == '*')
		this->_stack.push(one * two);
	else if (ope.at(0) == '/')
		this->_stack.push(two / one);
}