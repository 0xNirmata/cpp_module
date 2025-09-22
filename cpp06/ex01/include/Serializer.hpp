#ifndef SERIALIZATION_HPP
#define SERIALIZATION_HPP

#include <iostream>
#include <string>
#include <stdint.h>

// Non empty Data structure
typedef struct {
	std::string s1;
	int n;
	std::string s2;
}	Data;

class Serializer {
	private:
		Serializer(void);
		Serializer(const Serializer &s);
		~Serializer(void);
		Serializer &operator=(const Serializer &s);

	public:
		static uintptr_t serialize( Data *ptr );
		static Data *deserialize( uintptr_t raw );
};

#endif