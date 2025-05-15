#include "main.hpp"

int main(int ac, char **av)
{
	if (ac == 4) {
		std::string outfile = av[1];
		std::string s1 = av[2];
		std::string s2 = av[3];
		std::string line;
		std::size_t found;
		std::string all_lines;
		std::ifstream file(av[1]);
		outfile.append(".replace");
		std::ofstream replace(outfile.c_str(), std::ios::out);

		if (file.is_open()) {
			while (std::getline(file, line)) {
				all_lines.append(line);
				all_lines.append("\n");
			}
			while ((found = all_lines.find(s1)) != std::string::npos){
				if (found != std::string::npos) {
					all_lines.erase(found, s1.length());
					all_lines.insert(found, s2);
				}
			}
			if (replace.is_open()) {
				replace << all_lines;
			} else {
				std::cout << "Error: File is couldn't be created." << std::endl;
			}
			replace.close();
			file.close();
		} else {
			std::cout << "Error: File is not open or doesn't exist." << std::endl;
		}
	} else {
		std::cout << RED << "Error" << RESET
		<< ": Program must take 3 arguments\n"
		<< av[0] << " <filename> <string_to_replace> <string_replacing>."
		<< std::endl;
	}
	return (0);
}