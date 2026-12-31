#include <iostream>

int main() {
    // Creating the existence of a possible integer to examine
    int userValue {};
    // Prompt user to input desired integer
    std::cout << "Enter the integer of your choice" << std::endl;
    // Take user input as a value for the integer created
    std::cin  >> userValue;
    // Calculate new values based on input
    int timesTen{ 10 * userValue};
    int plusTen{ 10 + userValue};
    // Output new calculated values
    std::cout << "Ten times " << userValue << " is: " << timesTen << '\n'; 
    std::cout<< "Ten plus " << userValue << " is: " << plusTen << '\n';
    // Calculate whether value is less than or equal to five, or greater than five, then output the result
    if (userValue <= 5)
    {
      std::cout << userValue << " is less than or equal to five. \n";
    }
    else
    {
        std::cout << userValue << " is greater than five. \n";
    }
    // Program Finished
    return 0;
}
