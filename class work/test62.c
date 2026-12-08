#include <stdio.h>
int febonacciSeries(int n){
    if(n==0){
        return 0;
    }
    if(n==1){
        return 1;
    }
    return febonacciSeries(n-1)+febonacciSeries(n-2);
}
int main(){
     int n=10;
     for(int i=0; i<10; i++){
         printf("%d ", febonacciSeries(i));
     }
     return 0;
}