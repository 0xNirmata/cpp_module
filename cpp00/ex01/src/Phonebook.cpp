#include "Phonebook.hpp"

Phonebook::Phonebook(void) : _maxContact(8), _nb_contact(0)
{
	std::cout << "Phonebook" << GREEN << " created" << RESET << std::endl;
	return ;
}

Phonebook::Phonebook(const Phonebook &p) : _maxContact(8), _nb_contact(0)
{
	if (this != &p)
		for (int i = 0; i < 8; i++)
			tab[i] = p.tab[i];
	std::cout << "Phonebook" << GREEN << " copied" << RESET << std::endl;
	return ;
}

Phonebook::~Phonebook(void)
{
	std::cout << "Phonebook" << RED << " detroyed" << RESET << std::endl;
	return ;
}

Phonebook &Phonebook::operator=(const Phonebook &p)
{
	if (this != &p)
		for (int i = 0; i < 8; i++)
			tab[i] = p.tab[i];
	return (*this);
}

static std::string truncate(const std::string &str)
{
	if (str.length() > 10)
	{
		return (str.substr(0, 7) + ".");
	}
	return (str);
}

void Phonebook::getContactInformation(void) const
{
	std::cout << std::right;
	std::cout << std::setw(10) << "Index"
				<< " | " << std::setw(10) << "First name"
				<< " | " << std::setw(10) << "last name"
				<< " | " << std::setw(10) << "Nickname" << std::endl;
	std::cout << std::string(10, '-') << "-+-" << std::string(10,
		'-') << "-+-" << std::string(10, '-') << "-+-" << std::string(10,
		'-') << std::endl;

	for (int i = 0; i < this->_maxContact; i++)
	{
		if (!tab[i].isEmpty())
		{
			std::cout << std::setw(10) << i + 1 << " | " << std::setw(10) << truncate(tab[i].getFname())
			<< " | " << std::setw(10) << truncate(tab[i].getSname()) << " | " << std::setw(10)
			<< truncate(tab[i].getNickname()) << std::endl;
		}
	}
	return ;
}

void Phonebook::setContactInformation(void)
{
	int	i;

	for (i = 0; i < this->_maxContact; i++)
	{
		if (this->tab[i].isEmpty())
			break ;
	}
	if (i == 8 && !this->tab[i].isEmpty())
		i = 7;
	this->tab[i].setContactInformation();
	return ;
}
