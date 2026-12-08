#include <stdio.h>
int main(){
    float english, mathematics, computer_science;
    float total, average;

    printf("Enter marks in english: ");
    scanf("%f", &english);

    printf("Enter marks in mathematics: ");
    scanf("%f", &mathematics);

    printf("Enter marks in computer science :");
    scanf("%f", &computer_science);

    total = english + mathematics + computer_science;
    average = total/3;

    printf("\ntotal marks = %.2f", total);
    printf("\nAverage marks = %.2f", average);

    return 0;
}