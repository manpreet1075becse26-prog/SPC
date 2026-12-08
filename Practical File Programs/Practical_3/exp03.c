#include <stdio.h>

#define PI 3.14159                 // Symbolic constant
#define AREA(r) (PI * (r) * (r))   // Function-like macro
#define COLLEGE "Chitkara University"

int main(void)
{
    float r = 5.0f;

    // printf("This line is commented, so it will not print.\n");
    printf("College: %s\n", COLLEGE);
    printf("Value of PI: %.5f\n", PI);
    printf("Area of circle (r = %.1f): %.2f\n", r, AREA(r));
    return 0;
}
