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

void Phonebook::displayHeader(void) const
{
	std::cout << std::right;
	std::cout << std::setw(10) << "Index"
				<< " | " << std::setw(10) << "First name"
				<< " | " << std::setw(10) << "last name"
				<< " | " << std::setw(10) << "Nickname" << std::endl;
	std::cout << std::string(10, '-') << "-+-" << std::string(10,
		'-') << "-+-" << std::string(10, '-') << "-+-" << std::string(10,
		'-') << std::endl;
}

void Phonebook::displayContact(int index) const

{
	if (index < 1 || index > this->_nb_contact || index > this->_maxContact)
	{
		std::cout << "Error: index out of range" << std::endl;
		return ;
	}
	std::cout << std::endl << "Contact #" << index << std::endl;
	std::cout << "First Name: " << tab[index - 1].getFname() << std::endl;
	std::cout << "Last Name: " << tab[index - 1].getSname() << std::endl;
	std::cout << "Nickname: " << tab[index - 1].getNickname() << std::endl;
	std::cout << "Phone Number: " << tab[index - 1].getPhonenumber() << std::endl;
	std::cout << "Darkest Secret: " << tab[index - 1].getDsecret() << std::endl << std::endl;
}

int Phonebook::getContactInformation(void) const
{
    int index;

	std::cout << "\n" << std::endl;
    displayHeader();
    for (int i = 0; i < this->_maxContact; i++)
    {
        if (!tab[i].isEmpty())
        {
            std::cout << std::setw(10) << i + 1 << " | "
					<< std::setw(10) << truncate(tab[i].getFname()) << " | "
					<< std::setw(10) << truncate(tab[i].getSname()) << " | "
					<< std::setw(10) << truncate(tab[i].getNickname()) << std::endl;
        }
    }
    while (1)
    {
        std::cout << "\nEnter the desired index to see all informations (enter 0 to quit): ";
        if (!(std::cin >> index))
        {
			if (std::cin.eof())
				{
					std::cout << RED << std::endl << "EOF detected, returning to main menu" << RESET << std::endl;
					std::cin.clear();
					std::cin.ignore(10000, '\n');
					return (1);
				}
            std::cin.clear();
            std::cin.ignore(10000, '\n');
            std::cout << "Invalid input, please enter a number." << std::endl;
            continue;
        }
        std::cin.ignore(10000, '\n');
        std::cout << std::endl;
        if (index < 0 || index > 8 || index > this->_nb_contact)
        {
            std::cout << "Index not existing, return to main menu" << std::endl;
            return (0);
        }
		else if (index == 0)
		{
			std::cout << "Exiting to main menu" << std::endl;
			return (0);
		}
        else
        {
            displayContact(index);
        }
    }
    return (0);
}

void Phonebook::setContactInformation(void)
{
	if (this->_nb_contact == 8 && !this->tab[this->_nb_contact].isEmpty())
		this->_nb_contact = 0;
	this->tab[this->_nb_contact].setContactInformation();
	this->_nb_contact += 1;
	return ;
}
