#include <stdio.h>
int main(){
    char myword[100] ;
    printf("Enter your name :");
    //scanf("%2[^\n]",&myword);
    fgets(myword,sizeof(myword),stdin);
    printf("compile word is %s",myword);
}