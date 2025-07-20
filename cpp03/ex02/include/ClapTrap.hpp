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
# define YELLOW "\033[0;33m"
# define BLUE "\033[0;34m"
# define PURPLE "\033[0;35m"
# define BWHITE "\033[1;37m"
# define BGREEN "\033[1;32m"
# define BYELLOW "\033[1;33m"
# define BBLUE "\033[1;34m"
# define BPURPLE "\033[1;35m"
# define BCYAN "\033[1;36m"
# define BBLACK "\033[1;30m"
# define ORANGE "\033[38;5;208m"
# define PINK "\033[38;5;206m"
# define GRAY "\033[38;5;244m"
# define BROWN "\033[38;5;130m"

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

		void		attack( const std::string &target );
		void		takeDamage( unsigned int amount );
		void		beRepaired( unsigned int amount );
};

#endif