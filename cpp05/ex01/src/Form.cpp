#include "Form.hpp"

Form::Form( const std::string &name, const int &gradeRequiredSign, const int &gradeRequiredExec ):
_name(name), _isSigned(false), _requiredGradeSign(gradeRequiredSign), _requiredGradeExec(gradeRequiredExec)
{
	if (gradeRequiredSign > 150 || gradeRequiredExec > 150)
		throw GradeTooLowException();
	else if (gradeRequiredSign < 1 || gradeRequiredExec < 1)
		throw GradeTooHighException();
}

void Form::beSigned( const Bureaucrat &b ) {
	if (b.getGrade() < this->_requiredGradeSign)
		throw GradeTooLowException();
	if (this->_isSigned == false)
	{
		this->_isSigned = true;
		
	}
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

//
//* EXCEPTIONS
//
const char *Form::GradeTooLowException::what( void ) const throw() {
	return ("Error: Grade too low.");
}

const char *Form::GradeTooHighException::what( void ) const throw() {
	return ("Error: Grade too high.");
}

std::ostream &operator<<( std::ostream &os, const Form &f ) {
	os << "Form name: " << f.getName() << "\nIs it signed: " << (f.getIsSigned() == true ? "Yes" : "No")
		<< "\nRequired grade to sign: " << f.getRequiredGradeSign() << "\nRequired grade to execute: "
		<< f.getRequiredGradeExec() << std::endl;
	return (os);
}
