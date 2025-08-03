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

std::string RobotomyRequestForm::getTarget( void ) const {
	return (this->_target);
}

std::ostream &operator<<( std::ostream &os, const RobotomyRequestForm &r ) {
	os << "Name: " << r.getName() << "\nIs signed: " << (r.getIsSigned() == 1 ? "Yes" : "No")
		<< "\nRequired grade to sign: " << r.getRequiredGradeSign() << "\nRequired grade to execu: "
		<< r.getRequiredGradeExec() << "\nTarget: " << r.getTarget() << "\n";

	return (os);
}