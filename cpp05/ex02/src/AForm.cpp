#include "AForm.hpp"

AForm::AForm( void ):
	_name("default"), _isSigned(false), _requiredGradeSign(LOWEST), _requiredGradeExec(LOWEST) { std::cout << "<AForm> Default constructor called" << std::endl; }

AForm::AForm( const AForm &f ):
	_name(f.getName() + "_copy"), _isSigned(f.getIsSigned()), _requiredGradeSign(f.getRequiredGradeSign()), _requiredGradeExec(f.getRequiredGradeExec()) { std::cout << "<AForm> Copy construtor called" << std::endl; }

AForm::~AForm( void ) { std::cout << "<AForm> Destructor called" << std::endl; }

AForm &AForm::operator=( const AForm &f ) {
	if (this == &f)
		return (*this);
	this->_isSigned = f.getIsSigned();
	return (*this);
}

AForm::AForm( const std::string &name, const int &gradeRequiredSign, const int &gradeRequiredExec ):
_name(name), _isSigned(false), _requiredGradeSign(gradeRequiredSign), _requiredGradeExec(gradeRequiredExec)
{
	std::cout << "<AForm> Overloaded constructor called" << std::endl;
	if (gradeRequiredSign > LOWEST || gradeRequiredExec > LOWEST)
		throw GradeTooLowException();
	else if (gradeRequiredSign < HIGHEST || gradeRequiredExec < HIGHEST)
		throw GradeTooHighException();
}

void AForm::setIsSigned( bool b ) {
	this->_isSigned = b;
}

void AForm::beSigned( Bureaucrat &b ) {
	if (b.getGrade() > this->_requiredGradeSign)
		throw GradeTooLowException();
	if (this->_isSigned == false)
	{
		this->_isSigned = true;
		std::cout << b.getName() << " signed " << this->getName() << std::endl;
	}
	else
		std::cout << this->getName() << " is already signed." << std::endl;
}

//
//* GETTERS
//

std::string AForm::getName( void ) const {
	return (this->_name);
}

bool AForm::getIsSigned( void ) const {
	return (this->_isSigned);
}

int AForm::getRequiredGradeSign( void ) const {
	return (this->_requiredGradeSign);
}

int AForm::getRequiredGradeExec( void ) const {
	return (this->_requiredGradeExec);
}

std::ostream &operator<<( std::ostream &os, const AForm &f ) {
	os << "AForm name: " << f.getName() << "\nIs it signed: " << (f.getIsSigned() == true ? "Yes" : "No")
		<< "\nRequired grade to sign: " << f.getRequiredGradeSign() << "\nRequired grade to execute: "
		<< f.getRequiredGradeExec() << std::endl;
	return (os);
}

//
//* EXCEPTIONS
//
const char *AForm::GradeTooLowException::what( void ) const throw() {
	return ("Error: Grade too low.");
}

const char *AForm::GradeTooHighException::what( void ) const throw() {
	return ("Error: Grade too high.");
}

const char *AForm::FormNotSignedException::what( void ) const throw() {
	return ("Error: this form is not signed, couldnt execute.");
}
