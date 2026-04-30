#include <iostream>
#include <string>

int main() {
    std::cout << "Please enter text: ";
    std::string input;
    std::getline(std::cin, input);
    std::cout << "You entered: " << input << std::endl;
    return 0;
}
