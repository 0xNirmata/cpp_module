#ifndef PHONEBOOK_HPP
# define PHONEBOOK_HPP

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
# include <limits>

# include "Contact.hpp"

class Phonebook
{
  private:
	int const _dbaxContact;
	int _nb_contact;
	Contact tab[8];
	void	displayHeader( void ) const;
	void	displayContact( int index ) const;

  public:
	Phonebook( void );
	Phonebook( const Phonebook &p );
	~Phonebook( void );
	Phonebook &operator=( const Phonebook &a );

	int getContactInformation( void ) const;
	void setContactInformation( void );
};

#endif