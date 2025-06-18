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

		int toInt( void ) const;
		float toFloat( void ) const;

		//? GETTER/SETTER
		int getRawBits( void ) const;
		void setRawBits( int const raw );

		//? Operator Overload
		Fixed &operator=( const Fixed &f );
		bool operator==( const Fixed &f ) const;
		bool operator!=( const Fixed &f ) const;
		bool operator>( const Fixed &f ) const;
		bool operator<( const Fixed &f ) const;
		bool operator>=( const Fixed &f ) const;
		bool operator<=( const Fixed &f ) const;

		float operator+( const Fixed &f );
		float operator-( const Fixed &f );
		float operator*( const Fixed &f );
		float operator/( const Fixed &f );

		Fixed &operator++( void );
		Fixed operator++( int );
		Fixed &operator--( void );
		Fixed operator--( int );

		static const Fixed &min( const Fixed &f1, const Fixed &f2 );
		static const Fixed &max( const Fixed &f1, const Fixed &f2 );
		static Fixed &min( Fixed &f1, Fixed &f2 );
		static Fixed &max( Fixed &f1, Fixed &f2 );
};

std::ostream &operator<<( std::ostream &o, Fixed const &fixed );

#endif