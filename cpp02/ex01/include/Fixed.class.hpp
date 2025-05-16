#ifndef FIXED_CLASS_HPP
# define FIXED_CLASS_HPP

# include <iostream>
# include <string>
# include <cmath>

class Fixed {
	private:
		static const int _fractionalPart;
		int _rawBits;

	public:
		Fixed( void );
		Fixed( const Fixed &f );
		Fixed( const int i );
		Fixed( const float f );
		~Fixed( void );
		Fixed &operator=( const Fixed &f );

		int toInt( void ) const;
		float toFloat( void ) const;

		//? GETTER/SETTER
		int getRawBits( void ) const;
		void setRawBits( int const raw );
};

std::ostream &operator<<( std::ostream &o, Fixed const &fixed );

#endif