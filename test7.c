#include <stdio.h>

int main(){
    float C, F;

     printf("Enter temperature in celcius: ");
     scanf("%f", &C);

     F = (C * 9/5) + 32;

     printf("Temperature in fahrenhiet = %.2f", F);

     return 0;
}