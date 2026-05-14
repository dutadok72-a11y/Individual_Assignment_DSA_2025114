#include <iostream> // Required for screen output

// Recursive function to calculate specific terms of the Fibonacci sequence
int fibonacci(int n) {
    if (n <= 0) return 0; // Base Case 1: Returns 0 for index 0 or negative bounds
    if (n == 1) return 1; // Base Case 2: Returns 1 for index 1
    
    // Recursive Step: Sums the results of the two previous terms in the sequence
    return fibonacci(n - 1) + fibonacci(n - 2);
}

int main() {
    // Computes the 6th sequence value via cascading function calls
    std::cout << "6th Fibonacci term: " << fibonacci(6) << "\n"; 
    return 0;
}
