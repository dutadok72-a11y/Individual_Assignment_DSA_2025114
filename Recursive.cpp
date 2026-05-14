#include <iostream> // Required to display the factorial result

// Computes the factorial of a number using self-referencing code loops
int factorial(int n) {
    if (n <= 1) { // Base case condition
        return 1; // Direct answer to stop infinite loops when n hits 1 or 0
    }
    // Recursive step
    // Multiplies current number by the factorial of the next lowest integer
    return n * factorial(n - 1); 
}

int main() {
    // Initiates the math chain operation: 5 * 4 * 3 * 2 * 1
    std::cout << "Factorial of 5: " << factorial(5) << "\n"; 
    return 0;
}
