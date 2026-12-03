#include <stdio.h>
int main (){
    char gender;

    printf("Enter your gender (M/F): ");
    gender = getchar();

    printf("Your gender is: ");
    putchar(gender);

    return 0;
}