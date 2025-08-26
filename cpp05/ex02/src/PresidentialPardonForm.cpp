#include "PresidentialPardonForm.hpp"

PresidentialPardonForm::PresidentialPardonForm( void ): AForm("PresidentialPardonForm", 25, 5), _target("default") { }

PresidentialPardonForm::PresidentialPardonForm( const PresidentialPardonForm &r ): AForm(r), _target(r._target) { }

PresidentialPardonForm::~PresidentialPardonForm( void ) { std::cout << "<PresidentialPardonForm> Destructor called" << std::endl; }

PresidentialPardonForm &PresidentialPardonForm::operator=( const PresidentialPardonForm &r ) {
	if (this == &r)
		return (*this);
	this->setIsSigned(r.getIsSigned());
	return (*this);
}

PresidentialPardonForm::PresidentialPardonForm( const std::string &targ ): AForm("PresidentialPardonForm", 25, 5), _target(targ) { }

void PresidentialPardonForm::execute( Bureaucrat const &b ) const {
	if (b.getGrade() > this->getRequiredGradeExec())
		throw GradeTooLowException();
	else if (this->getIsSigned() == false)
		throw FormNotSignedException();
	std::cout << this->getTarget() << " has been pardonned by Zaphod Beeblebrox." << std::endl;
	std::cout << b.getName() << " executed " << this->getName() << std::endl;
}

std::string PresidentialPardonForm::getTarget( void ) const {
	return (this->_target);
}

std::ostream &operator<<( std::ostream &os, const PresidentialPardonForm &r ) {
	os << "Name: " << r.getName() << "\nIs signed: " << (r.getIsSigned() == 1 ? "Yes" : "No")
		<< "\nRequired grade to sign: " << r.getRequiredGradeSign() << "\nRequired grade to execu: "
		<< r.getRequiredGradeExec() << "\nTarget: " << r.getTarget() << "\n";

	return (os);
}