#ifndef CONTACT_HPP
# define CONTACT_HPP

/* COLOR */
# define RED "\033[0;31m"
# define WHITE "\x1B[37m"
# define BLACK "\033[0;30m"
# define GREEN "\033[0;32m"
# define MAGENTA "\033[0;35m"
# define CYAN "\033[0;36m"
# define RESET "\033[0m"

/* INCLUDES */
# include <iostream>
# include <iomanip>
# include <string>

class Contact
{
  private:
	std::string fname;
	std::string sname;
	std::string nickname;
	std::string phoneNumber;
	std::string dsecret;

  public:
	Contact( void );
	Contact(const Contact &c);
	~Contact( void );
	Contact &operator=(const Contact &a);

	//? GETTER / SETTER
	std::string getFname( void ) const;
	std::string getSname( void ) const;
	std::string getNickname( void ) const;
	std::string getPhonenumber( void ) const;
	std::string getDsecret( void ) const;

	//? OTHERS
	void setContactInformation( void );
	bool isEmpty( void ) const ;
	//void printInformations(void);
};

#endif