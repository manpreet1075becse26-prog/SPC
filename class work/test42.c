#include <stdio.h>
int main(){
    int i, n, num, Unique = 0;
    printf("Enter no. of elements: ");
    scanf("%d", &n);
    for(i=1; i<n; i++){
        scanf("%d", &num);
        Unique = Unique ^ num;
    }
    printf("Unique = %d", Unique);
    return 0;
}