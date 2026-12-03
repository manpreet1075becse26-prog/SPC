#include <stdio.h>
int printnumbers(int n){
    if(n==0){
        return 0;
    }
    printnumbers(n-1);
    printf("%d", n);
}
int main(){
    int n=5;
    printnumbers(n);
    return 0;
}