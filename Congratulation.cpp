#include <iostream> // Header file for standard input and output streams
#include <string>   // Header file to allow the use of the std::string data type

// Single function that performs both input and output tasks
void congratulateUser() {
    std::string name; // Creates a text variable to store the user's name
    
    std::cout << "Enter your name: "; // Prompts the user to type their name
    std::getline(std::cin, name);     // Reads the entire line of text, including spaces
    
    std::cout << "Congratulations " << name << "!\n"; // Displays the personalized message
}

int main() {
    congratulateUser(); // Triggers the custom function execution
    return 0;           // Tells the operating system that the program ended successfully
}
