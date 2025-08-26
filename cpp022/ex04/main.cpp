#include <iostream>
#include <fstream>

int main(int ac, char **av)
{
	int fd;
	std :: ifstream file(av[1]);
	std :: string s1;
	std :: string s2;

	s1 = av[2];
	s2 = av[3];

	if (file.is_open())
	{

	}

	//file.open(av[1],std :: ios :: in);
}