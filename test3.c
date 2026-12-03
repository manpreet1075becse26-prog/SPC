#include <stdio.h>
int main(){
    int mynumbers[10];
    // mynumbers[0]=45;
    // mynumbers[1]=16;
    // printf("%d",mynumbers[1]);
    for(int i=0;i<=9;i++){
        printf("Enter %d value \n",i+1);
        scanf("%d",&mynumbers[i]);
    } 
    for(int i=0;i<=9;i++){
        printf("the value is %d valur \n" ,mynumbers[i]);

    }
}



