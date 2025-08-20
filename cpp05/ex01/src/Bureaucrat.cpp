#include "Bureaucrat.hpp"

/**
 *? Constructors / Destructors
*/
Bureaucrat::Bureaucrat( void ): _name("default"), _grade(LOWEST) { std::cout << "<Bureaucreate> Default constructor called" << std::endl; }

Bureaucrat::Bureaucrat( const Bureaucrat &b ): _name(b.getName() + "_copy") {
	std::cout << "<Bureaucrate> Copy constructor called" << std::endl;
	if (this == &b)
		return ;
	*this = b;
}

Bureaucrat::~Bureaucrat( void ) {
	std::cout << "<Bureaucrate> Destructor called" << std::endl;
}

Bureaucrat &Bureaucrat::operator=( const Bureaucrat &b ) {
	if (this == &b)
		return (*this);
	this->_grade = b.getGrade();
	return (*this);
}

Bureaucrat::Bureaucrat( const std::string &name, const int &grade ): _name(name) {
	std::cout << "<bureaucrate> Overloaded constructor called" << std::endl;
	if (grade > LOWEST)
		throw GradeTooHighException();
	if (grade < HIGHEST)
		throw GradeTooLowException();
	this->_grade = grade;
}

void Bureaucrat::signForm( Form &f ) {
	try {
		f.beSigned(*this);
	} catch ( const std::exception &e ) {
		std::cout << this->getName() << " couldn't sign " << f.getName() << " because " << e.what() << std::endl;
	}
}

/**
 * ? GETTERS
*/
std::string Bureaucrat::getName( void ) const { return (_name); }
int Bureaucrat::getGrade( void ) const { return (_grade); }

/**
 * ? INCREMENT/DECREMENT
*/
void Bureaucrat::incrementGrade( void ) {
	this->_grade--;
	if (this->_grade > LOWEST)
		this->_grade = LOWEST, throw GradeTooLowException();
	else if (this->_grade < HIGHEST)
		this->_grade = HIGHEST, throw GradeTooHighException();
}

void Bureaucrat::decrementGrade( void ) {
	this->_grade++;
	if (this->_grade > LOWEST)
		this->_grade = LOWEST, throw GradeTooLowException();
	else if (this->_grade < HIGHEST)
		this->_grade = HIGHEST, throw GradeTooHighException();
}

/* EXCEPTIONS */
const char *Bureaucrat::GradeTooLowException::what( void ) const throw() {
	return ("Error: Grade too low.");
}

const char *Bureaucrat::GradeTooHighException::what( void ) const throw() {
	return ("Error: Grade too high.");
}

std::ostream &operator<<( std::ostream &os, const Bureaucrat &b ) {
	os << b.getName() << ", bureaucrat grade " << b.getGrade() << "\n";
	return (os);
}