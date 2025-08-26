#include "ShrubberyCreationForm.hpp"

ShrubberyCreationForm::ShrubberyCreationForm( void ): AForm("ShrubberyCreationForm", 145, 137), _target("default") { }

ShrubberyCreationForm::ShrubberyCreationForm( const ShrubberyCreationForm &s ): AForm(s), _target(s._target) { }

ShrubberyCreationForm::~ShrubberyCreationForm( void ) { std::cout << "<ShrubberyCreationForm> Destructor called" << std::endl; }

ShrubberyCreationForm &ShrubberyCreationForm::operator=( const ShrubberyCreationForm &s ) {
	if (this == &s)
		return (*this);
	this->setIsSigned(s.getIsSigned());
	return (*this);
}

ShrubberyCreationForm::ShrubberyCreationForm( const std::string &targ ): AForm("ShrubberyCreationForm", 145, 137), _target(targ) { }

void ShrubberyCreationForm::execute( Bureaucrat const &b ) const {
	if (this->getIsSigned() == false)
		throw FormNotSignedException();
	else if (b.getGrade() > this->getRequiredGradeExec())
		throw GradeTooLowException();

	std::ofstream file(this->getTarget().append("_shrubbery").c_str());

	if (file)
	{
		file << "              v .   ._, |_  .," << std::endl
			<< "           `-._\\/  .  \\ /    |/_" << std::endl
			<< "               \\\\  _\\, y | \\\\" << std::endl
			<< "         _\\_.___\\\\, \\/ -\\.||" << std::endl
			<< "           `7-,--.`._||  / / ," << std::endl
			<< "           /'     `-. `./ / |/_.'" << std::endl
			<< "                     |    |//" << std::endl
			<< "                     |_    /" << std::endl
			<< "                     |-   |" << std::endl
			<< "                     |   =|" << std::endl
			<< "                     |    |" << std::endl
			<< "--------------------/ ,  . \\--------._" << std::endl
			<< std::endl;

		std::cout << b.getName() << " executed " << this->getName() << std::endl;
		file.close();
	}
	else
		throw OpenFileException();
}

//
//* GETTERS/SETTERS
//
std::string ShrubberyCreationForm::getTarget( void ) const {
	return (this->_target);
}

const char *ShrubberyCreationForm::OpenFileException::what( void ) const throw()	 {
	return ("Error: Could not open or write the file");
}

std::ostream &operator<<( std::ostream &os, const ShrubberyCreationForm &s ) {
	os << "Name: " << s.getName() << "\nIs signed: " << (s.getIsSigned() == 1 ? "Yes" : "No")
		<< "\nRequired grade to sign: " << s.getRequiredGradeSign() << "\nRequired grade to execu: "
		<< s.getRequiredGradeExec() << "\nTarget: " << s.getTarget() << "\n";

	return (os);
}