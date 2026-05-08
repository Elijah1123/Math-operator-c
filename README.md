# Math Operators in C

A simple C program demonstrating how to use the mathematical functions provided by the `<math.h>` library.

## Features
*   **Power Calculation**: Uses `pow()` to calculate exponents.
*   **Ceiling Function**: Uses `ceil()` to round numbers up to the nearest integer.
*   **Formatted Output**: Displays results limited to two decimal places.

## The Code

```c
#include <stdio.h>
#include <math.h> 

int main() {
    // Variable Initialization
    double base = 2.0;
    double exponent = 3.0;
    
    // Using the Power function (2 to the power of 3)
    double result = pow(base, exponent); 
    
    // Using a rounding function (Rounds 8.2 up to 9.0)
    double upper = ceil(8.2); 
    
    // Displaying results
    printf("2^3 = %.2f\n", result);   
    printf("Ceil of 8.2 = %.2f\n", upper); 
    
    return 0;
}