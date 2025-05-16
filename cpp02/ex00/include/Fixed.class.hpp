#ifndef FIXED_CLASS_HPP
# define FIXED_CLASS_HPP

# include <iostream>
# include <string>

class Fixed {
	private:
		static const int _fractionalPart;
		int _rawBits;

	public:
		Fixed( void );
		Fixed( const Fixed &f );
		~Fixed( void );
		Fixed &operator=( const Fixed &f );

		//? GETTER/SETTER
		int getRawBits( void ) const;
		void setRawBits( int const raw );
};

#endif