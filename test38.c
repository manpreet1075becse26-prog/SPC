#include <stdio.h>
int main(){
    int a, b, c;
    scanf("%d %d", &a, &b);
    c = a ^ b;
    (c == 0)? printf("Equal"): printf("Not Equal");
    return 0;
}
    