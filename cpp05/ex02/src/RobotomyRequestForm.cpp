#include "RobotomyRequestForm.hpp"

RobotomyRequestForm::RobotomyRequestForm( void ): AForm("RobotomyRequestForm", 72, 45), _target("default") { }

RobotomyRequestForm::RobotomyRequestForm( const RobotomyRequestForm &r ): AForm(r), _target(r._target) { }

RobotomyRequestForm::~RobotomyRequestForm( void ) { std::cout << "<RobotomyRequestForm> Destructor called" << std::endl; }

RobotomyRequestForm &RobotomyRequestForm::operator=( const RobotomyRequestForm &r ) {
	if (this == &r)
		return (*this);
	this->setIsSigned(r.getIsSigned());
	return (*this);
}

RobotomyRequestForm::RobotomyRequestForm( const std::string &targ ): AForm("RobotomyRequestForm", 72, 45), _target(targ) { }

void RobotomyRequestForm::execute( Bureaucrat const &b ) const {
	if (b.getGrade() > this->getRequiredGradeExec())
		throw GradeTooLowException();
	if (this->getIsSigned() == false)
		throw FormNotSignedException();
	for (int i = 0; i < 3; i++)
		std::cout << "Drilling noise ............." << std::endl;
	if (rand() % 2 == 1)
		std::cout << "Beeep Be Be Beeeee Beeeeeeeep. " << getName() << " has been robotomized successfully!\n" << std::endl;
	else
		throw RobotomyFailedException();
	std::cout << b.getName() << " executed " << this->getName() << std::endl;
}

std::string RobotomyRequestForm::getTarget( void ) const {
	return (this->_target);
}

const char *RobotomyRequestForm::RobotomyFailedException::what( void ) const throw() {
	return ("Error: Robotomy failed");
}

std::ostream &operator<<( std::ostream &os, const RobotomyRequestForm &r ) {
	os << "Name: " << r.getName() << "\nIs signed: " << (r.getIsSigned() == 1 ? "Yes" : "No")
		<< "\nRequired grade to sign: " << r.getRequiredGradeSign() << "\nRequired grade to execu: "
		<< r.getRequiredGradeExec() << "\nTarget: " << r.getTarget() << "\n";

	return (os);
}