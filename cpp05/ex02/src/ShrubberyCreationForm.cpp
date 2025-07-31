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

void ShrubberyCreationForm::execute( const Bureaucrat &b ) {
	if (this->getIsSigned() == false)
		throw FormNotSignedException();
	else if (b.getGrade() > this->getRequiredGradeExec())
		throw GradeTooLowException();

	std::ofstream file(this->getTarget().append("_shrubbery").c_str());

		file <<
			"         v" << std::endl <<
			"        >X<" << std::endl <<
			"         A" << std::endl <<
			"        d$b" << std::endl <<
			"      .d\\$$b." << std::endl <<
			"    .d$i$$\\$$b." << std::endl <<
			"       d$$@b" << std::endl <<
			"      d\\$$$ib" << std::endl <<
			"    .d$$$\\$$$b" << std::endl <<
			"  .d$$@$$$$\\$$ib." << std::endl <<
			"      d$$i$$b" << std::endl <<
			"     d\\$$$$@$b" << std::endl <<
			"  .d$@$$\\$$$$$@b." << std::endl <<
			".d$$$$i$$$\\$$$$$$b." << std::endl <<
			"        ###" << std::endl <<
			"        ###" << std::endl <<
			"        ###" << std::endl <<

"              v .   ._, |_  .,"
"           `-._\/  .  \ /    |/_"
"               \\  _\, y | \//"
"         _\_.___\\, \\/ -.\||"
"           `7-,--.`._||  / / ,"
"           /'     `-. `./ / |/_.'"
"                     |    |//"
"                     |_    /"
"                     |-   |"
"                     |   =|"
"                     |    |"
"--------------------/ ,  . \--------._"
		std::endl;

	std::cout << "Excecuted successfully\n" << std::endl;
	file.close();
}

//
//* GETTERS/SETTERS
//
std::string ShrubberyCreationForm::getTarget( void ) const {
	return (this->_target);
}

std::ostream &operator<<( std::ostream &os, const ShrubberyCreationForm &s ) {
	os << "Name: " << s.getName() << "\nIs signed: " << (s.getIsSigned() == 1 ? "Yes" : "No")
		<< "\nRequired grade to sign: " << s.getRequiredGradeSign() << "\nRequired grade to execu: "
		<< s.getRequiredGradeExec() << "\nTarget: " << s.getTarget() << "\n";

	return (os);
}