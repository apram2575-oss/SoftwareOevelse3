#include <iostream>
#include <fstream>
#include <string>
#include <algorithm>

int main() {
    std::ifstream file("values.txt");
    if (!file.is_open()) {
        std::cerr << "Error opening file!" << std::endl;
        return 1;
    }

    double value;
    double maxVal;

    if(file >> value) {
    	maxVal = value; 
}
        while (file >> value) {
        	std::cout << value << std::endl;
        	maxVal = std::max(maxVal, value);
          
    }

    file.close();

   std::cout << "The maximal value is: " << maxVal << std::endl;

    return 0;
}
