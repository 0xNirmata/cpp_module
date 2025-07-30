#include "Form.hpp"

Form::Form( void ):
	_name("default"), _isSigned(false), _requiredGradeSign(LOWEST), _requiredGradeExec(LOWEST) { }

Form::Form( const Form &f ):
	_name(f.getName() + "_copy"), _isSigned(f.getIsSigned()), _requiredGradeSign(f.getRequiredGradeSign()), _requiredGradeExec(f.getRequiredGradeExec()) { }

Form::~Form( void ) { std::cout << "<FORM> Destructor called" << std::endl; }

Form &Form::operator=( const Form &f ) {
	if (this == &f)
		return (*this);
	this->_isSigned = f.getIsSigned();
	return (*this);
}

Form::Form( const std::string &name, const int &gradeRequiredSign, const int &gradeRequiredExec ):
_name(name), _isSigned(false), _requiredGradeSign(gradeRequiredSign), _requiredGradeExec(gradeRequiredExec)
{
	if (gradeRequiredSign > LOWEST || gradeRequiredExec > LOWEST)
		throw Form::GradeTooLowException();
	else if (gradeRequiredSign < HIGHEST || gradeRequiredExec < HIGHEST)
		throw Form::GradeTooHighException();
}

void Form::beSigned( Bureaucrat &b ) {
	if (b.getGrade() > this->_requiredGradeSign)
		throw Form::GradeTooLowException();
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

std::string Form::getName( void ) const {
	return (this->_name);
}

bool Form::getIsSigned( void ) const {
	return (this->_isSigned);
}

int Form::getRequiredGradeSign( void ) const {
	return (this->_requiredGradeSign);
}

int Form::getRequiredGradeExec( void ) const {
	return (this->_requiredGradeExec);
}

std::ostream &operator<<( std::ostream &os, const Form &f ) {
	os << "Form name: " << f.getName() << "\nIs it signed: " << (f.getIsSigned() == true ? "Yes" : "No")
		<< "\nRequired grade to sign: " << f.getRequiredGradeSign() << "\nRequired grade to execute: "
		<< f.getRequiredGradeExec() << std::endl;
	return (os);
}

//
//* EXCEPTIONS
//
const char *Form::GradeTooLowException::what( void ) const throw() {
	return ("Error: Grade too low.");
}

const char *Form::GradeTooHighException::what( void ) const throw() {
	return ("Error: Grade too high.");
}
