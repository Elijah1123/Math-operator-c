#include <stdio.h>
#include <math.h> // The C version of <cmath>

int main() {
    double base = 2.0;
    double exponent = 3.0;
    
    // Using the Power function
    double result = pow(base, exponent); 
    
    // Using a rounding function
    double upper = ceil(8.2); 
    
    printf("2^3 = %.2f\n", result);   
    printf("Ceil of 8.2 = %.2f", upper); 
    
    return 0;
}