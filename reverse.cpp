#include <iostream>
#include <string>
#include <algorithm> // Required for std::reverse

int main() {
    std::string inputString;

    // Prompt the user for input
    std::cout << "Enter a string: ";
    std::getline(std::cin, inputString); // Read the entire line including spaces

    // Reverse the string
    std::reverse(inputString.begin(), inputString.end());

    // Print the reversed string
    std::cout << "Reversed string: " << inputString << std::endl;

    return 0;
}
