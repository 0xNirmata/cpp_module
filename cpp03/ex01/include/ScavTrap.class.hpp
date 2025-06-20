#ifndef SCAVTRAP_CLASS_HPP
# define SCAVTRAP_CLASS_HPP

# include <iostream>
# include <string>

# include "ClapTrap.class.hpp"

class ScavTrap : public ClapTrap {
	private:

	public:
		ScavTrap( void );
		~ScavTrap( void );
		ScavTrap( const ScavTrap &c );
		ScavTrap( const std::string &name );
		ScavTrap &operator=( const ScavTrap &c );

		void attack( const std::string &name );
		void guardGate( void ) const;
};

#endif