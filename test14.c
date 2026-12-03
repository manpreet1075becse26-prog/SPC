#include <stdio.h>
int main(){
    char myname[100];
    int age;
    float salary;
    printf("Enter your name :");
    scanf("%[^\n])",&myname);
    printf("Enter your age :");
    scanf("%d",&age);
    printf("Enter your salary :");
    scanf("%f" ,&salary);
    printf("Employee name is %s his age is %d and his salary is %f", myname,age,salary);
    return 0;
}