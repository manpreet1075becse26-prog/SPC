#include <stdio.h>
struct student{
    int rollno;
    char studentname[50];
};
int main(){
    struct student s1;
    printf("Enter your Rollno :");
    scanf("%d" ,&s1.rollno);
    while(getchar()='\n');
    printf("Enter your name :");
    fgets(s1.studentname,sizeof(s1.studentname,stdin));
    printf("The student name is %s and its roll no is %d",s1.studentname,s1.rollno);
}