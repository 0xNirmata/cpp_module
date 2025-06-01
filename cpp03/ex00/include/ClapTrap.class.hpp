#ifndef CLAPTRAP_CLASS_HPP
# define CLAPTRAP_CLASS_HPP

# include <iostream>
# include <string>

class ClapTrap {
	private:
		std::string _name;
		int			_hit;
		int			_energy;
		int			_attack;

	public:
		ClapTrap( void );
		ClapTrap( const ClapTrap &c );
		~ClapTrap( void );
		ClapTrap( std::string name );
		void		attack( const std::string &target );
		void		takeDamage( unsigned int amount );
		void		beRepaired( unsigned int amount );
};

#endif