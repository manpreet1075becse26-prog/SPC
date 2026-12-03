#include <stdio.h>
int main(){
    int myarray[100],i,n,newElement,newElementPosition,j;
    scanf("%d", &n);
    for(i=0; i<n; i++){
        scanf("%d", &myarray[i]);
    }
    printf("===============");
    scanf("%d %d", newElement,newElementPosition);
    for(j=n; j>=newElementPosition; j--){
        myarray[j]=myarray[j-1];
    }   
    printf("===============");
    myarray[newElementPosition]=newElement;
    for(i=0; i<n; i++){
        printf("%d ", myarray[i]);
    }
    return 0;
}