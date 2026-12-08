#include <stdio.h>
int main(){
    int a = 3;
    int b = 5;
    int xor, or, and;
    xor = (a ^ b);
    or = (a | b);
    and = (a & b);
    printf("xor = %d\n", xor);
    printf("or = %d\n", or);
    printf("and = %d\n", and);
    return 0;
}