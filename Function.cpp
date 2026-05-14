#include <iostream> // Needed to output the final result to the screen

// Function signature accepting four distinct floating-point parameters
float addFourFloats(float a, float b, float c, float d) {
    return a + b + c + d; // Computes the mathematical sum and immediately sends it back
}

int main() {
    // Calls the function using four literal float values (marked by the 'f' suffix)
    float result = addFourFloats(1.5f, 2.5f, 3.0f, 4.2f);
    
    std::cout << "Sum: " << result << "\n"; // Prints out: Sum: 11.2
    return 0;
}
