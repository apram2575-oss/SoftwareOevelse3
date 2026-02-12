#include <iostream>
#include <fstream>
#include <string>

int main() {
    std::ifstream file("values.txt");
    if (!file.is_open()) {
        std::cerr << "Error opening file!" << std::endl;
        return 1;
    }

    double value;
    double value = 0;

    while (file >> value) {
    	std::cout << value << std::endl;
	sum += value;
    }

    file.close();

   std::cout << "The sum of the value is: " << sum << std::endl;

    return 0;
}
