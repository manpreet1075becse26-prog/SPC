#include <stdio.h>
int main(){
    int a = 3;
    int b = 5;
    int xor, or, and;
    a = (a ^ b);
    b = (a ^ b);
    a = (a ^ b);
    printf("New value of a = %d\n", a);
    printf("New value of b = %d\n", b);
    return 0;
}