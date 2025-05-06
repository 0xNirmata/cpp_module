#include "Contact.hpp"

Contact::Contact(void) : fname(""), sname(""), nickname(""), phoneNumber(""), dsecret("") { return ; }

Contact::Contact(const Contact &c) {
	if (this != &c) {
		fname = c.fname;
		sname = c.sname;
		nickname = c.nickname;
		phoneNumber = c.phoneNumber;
		dsecret = c.dsecret;
	}
	return ;
}

Contact::~Contact(void) {
	std::cout << "Contact" << RED << " destroyed" << RESET << std::endl;
	return ;
}

Contact &Contact::operator=(const Contact &c) {
	if (this != &c) {
		fname = c.fname;
		sname = c.sname;
		nickname = c.nickname;
		phoneNumber = c.phoneNumber;
		dsecret = c.dsecret;
	}
	return (*this);
}

//? GETTER / SETTER
std::string	Contact::getFname( void ) const { return (this->fname); }
std::string	Contact::getSname( void ) const { return (this->sname); }
std::string	Contact::getNickname( void ) const { return (this->nickname); }
std::string	Contact::getPhonenumber( void ) const { return (this->phoneNumber); }
std::string	Contact::getDsecret( void ) const { return (this->dsecret); }

//? OTHERS
void Contact::setContactInformation( void ) {
	std::cout << "What's the first name: ";
	std::cin >> this->fname;
	std::cout << "What's the second name: ";
	std::cin >> this->sname;
	std::cout << "What's the nickname: ";
	std::cin >> this->nickname;
	std::cout << "What's the phone number: ";
	std::cin >> this->phoneNumber;
	std::cout << "What's the darkest secret: ";
	std::cin >> this->dsecret;
	return ;
}

bool Contact::isEmpty( void ) const { return (this->fname.empty() && this->sname.empty() && this->nickname.empty()
	&& this->phoneNumber.empty() && this->dsecret.empty()); }
