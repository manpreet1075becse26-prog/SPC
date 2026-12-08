#include <stdio.h>
int main(){
    char myword;
    scanf("%c", &myword);
    (isupper(myword))?printf("Uppercase letter"):(islower(myword))?printf("Lowercase Letter"):(isdigit(myword))?printf("Digit"):printf("Special Character");
    return 0;
}