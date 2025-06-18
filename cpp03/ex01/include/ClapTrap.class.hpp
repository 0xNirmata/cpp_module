#ifndef CLAPTRAP_CLASS_HPP
# define CLAPTRAP_CLASS_HPP

/* COLOR */
# define RED "\033[0;31m"
# define WHITE "\x1B[37m"
# define BLACK "\033[0;30m"
# define GREEN "\033[0;32m"
# define MAGENTA "\033[0;35m"
# define CYAN "\033[0;36m"
# define RESET "\033[0m"
# define BRED "\033[1;31m"

# include <iostream>
# include <string>

class ClapTrap {
	protected:
		std::string _name;
		int			_hit;
		int			_energy;
		int			_attack;

	public:
		ClapTrap( void );
		virtual ~ClapTrap( void );
		ClapTrap( const ClapTrap &c );
		ClapTrap( std::string name );
		ClapTrap( std::string name, unsigned int hit,
			unsigned int energy, unsigned int attack );
		ClapTrap &operator=(const ClapTrap &c);

		virtual void		attack( const std::string &target );
		void		takeDamage( unsigned int amount );
		void		beRepaired( unsigned int amount );
};

#endif