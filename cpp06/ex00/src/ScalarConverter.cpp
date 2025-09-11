#include "ScalarConverter.hpp"

ScalarConverter::ScalarConverter( void ) { }

ScalarConverter::ScalarConverter( const ScalarConverter &s ) {
	if (this != &s)
		*this = s;
}

ScalarConverter::~ScalarConverter( void ) { }

ScalarConverter &ScalarConverter::operator=( const ScalarConverter &s ) {
	if (this != &s)
		*this = s;
	return (*this);
}

void printChar( const char &c, bool flag = true ) {
	if (flag == false)
		std::cout << "Char: impossible" << std::endl;
	else if (c < 32 || c > 126)
		std::cout << "Char: non displayable" << std::endl;
	else
		std::cout << "Char: " << c << std::endl;
}

void printInt( const int &i, bool flag = true ) {
	if (flag == false)
		std::cout << "Int: impossible" << std::endl;
	else
		std::cout << "Int: " << i << std::endl;
}

void printFloat( const float &f, bool flag = true ) {
	if (flag == false)
		std::cout << "Float: impossible" << std::endl;
	else
		std::cout << "Float: " << std::setprecision(1) << std::fixed << f << "f" << std::endl;
}

void printDouble( const double &d, bool flag = true ) {
	if (flag == false)
		std::cout << "Double: impossible" << std::endl;
	else
		std::cout << "Float: " << std::setprecision(1) << std::fixed << d << std::endl;
}

bool isPseudoL( const std::string &str ) {
	std::string tab[] = {
		"-inff",
		"+inff",
		"nanf",
		"-inf",
		"+inf",
		"nan"
	};

	for (int i = 0; i < 6; i++) {
		if (str == tab[i])
			return (true);
	}
	return (false);
}

bool valid( const std::string &str ) {

	int nbDot = 0, nbF = 0, nbSigns = 0;

	if (str.empty())
		return (false);

	if (str.length() == 1)
		return (true);

	if (isPseudoL(str))
		return (true);

	for (size_t i = 0; i < str.length(); i++) {
		if (!isdigit(str[i]) && str[i] != '.' && str[i] != 'f' && str[i] != '-' && str[i] != '+')
			return (false);
		if (str[i] == 'f')
			nbF++;
		if (str[i] == '.')
			nbDot++;
		if (str[i] == '-' || str[i] == '+')
			nbSigns++;
	}
	if (nbSigns > 1 || nbDot > 1 || nbF > 1)
		return false;
	return (true);
}

void toChar( const std::string &str ) {
	printChar(str[0], true);
	printInt(static_cast<int>(str[0]));
	printFloat(static_cast<float>(str[0]));
	printDouble(static_cast<double>(str[0]));
}

void toFloat(const std::string &str ) {
	std::string tmp = str;
	std::stringstream s1;
	std::stringstream s2;
	int i;
	float f;

	tmp.erase(tmp.length() - 1);

	s1 << tmp;
	s2 << tmp;

	s1 >> i;
	s2 >> f;

	printChar(static_cast<char>(i));
	if (s1.fail())
		printInt(0, false);
	else
		printInt(static_cast<int>(i));
	if (s2.fail())
		printFloat(0, false);
	else
		printFloat(f);
	printDouble(static_cast<double>(f));
	s1.clear();
	s2.clear();
}

void toDouble(const std::string &str ) {
	std::string tmp = str;
	std::stringstream s1;
	std::stringstream s2;
	int i;
	double d;

	s1 << tmp;
	s2 << tmp;

	s1 >> i;
	s2 >> d;

	printChar(static_cast<char>(i));
	if (s1.fail())
		printInt(0, false);
	else
		printInt(static_cast<int>(i));
	printFloat(static_cast<float>(d));
	if (s2.fail())
		printDouble(0, false);
	else
		printDouble(d);
	s1.clear();
	s2.clear();
}

void toInt( const std::string &str ) {
	std::stringstream s;
	int i;

	s << str;
	s >> i;
	printChar(static_cast<char>(i));
	if (s.fail())
		printInt(0, false);
	else
		printInt(i);
	printFloat(static_cast<float>(i));
	printDouble(static_cast<double>(i));
	s.clear();
}

void toPseudoL( const std::string &str ) {
	printChar('c', false);
	printInt(0, false);
	if (str == "-inff" || str == "+inff" || str == "nanf") {
		std::cout << "Float: " << str << std::endl;
		std::cout << "Double: " << str.substr(0, str.length() - 1) << std::endl;
	} else {
		std::cout << "Float: " << str << "f" << std::endl;
		std::cout << "Double: " << str << std::endl;
	}
}

void ScalarConverter::convert( const std::string &str ) {
	if (!valid(str)) {
		printChar('c', false);
		printInt(0, false);
		printFloat(0, false);
		printDouble(0, false);
		return ;
	}

	if (isPseudoL(str)) {
		toPseudoL(str);
		return ;
	}

	if (str.length() == 1 && !isdigit(str[0]))
		toChar(str);
	else if (str[str.length() - 1] == 'f')
		toFloat(str);
	else if (!(str.find('.') == std::string::npos))
		toDouble(str);
	else
		toInt(str);
}