#ifndef FRAGTRAP_CLASS_HPP
# define FRAGTRAP_CLASS_HPP

# include <iostream>
# include <string>

# include "ClapTrap.class.hpp"

class FragTrap : public ClapTrap {
	private:

	public:
		FragTrap( void );
		~FragTrap( void );
		FragTrap( const FragTrap &c );
		FragTrap( const std::string &name );
		FragTrap &operator=( const FragTrap &c );

		void attack( const std::string &name );
		void highFivesGuys( void ) const;
};

#endif