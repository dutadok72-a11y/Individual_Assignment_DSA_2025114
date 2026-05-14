#include <iostream> // Required for console output operations

// Declares a void function, meaning it returns absolutely no data value to the caller
// It accepts one integer argument through the parameter named 'age'
void printAge(int age) {
    // Uses the incoming parameter data inside the function logic
    std::cout << "Your age is: " << age << "\n"; 
    // No return statement is used here because the return type is void
}

int main() {
    printAge(21); // Invokes the function, passing the value 21 into 'age'
    return 0;
}
