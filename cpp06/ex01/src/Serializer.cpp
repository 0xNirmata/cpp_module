#include "Serializer.hpp"

Serializer::Serializer( void ) { }

Serializer::Serializer( const Serializer &s ) { (void)s; }

Serializer::~Serializer( void ) { }

Serializer &Serializer::operator=(const Serializer &s) {
	if (this != &s)
		*this = s;

	return (*this);
}

uintptr_t Serializer::serialize( Data *ptr ) {
	uintptr_t casted = reinterpret_cast<uintptr_t>(ptr);

	return (casted);
}

Data *Serializer::deserialize( uintptr_t raw ) {
	Data *casted = reinterpret_cast<Data *>(raw);

	return (casted);
}
