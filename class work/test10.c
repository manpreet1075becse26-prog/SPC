#include <stdio.h>
int main (){
    char feedback[200];

    printf("Enter your feedback: ");
    fgets(feedback,sizeof(feedback), stdin);

    printf("Your feedback: %s", feedback);

    return 0;
}