#include <stdio.h>
#include <string.h>
struct Address{
    char city[100];
    char state[100];
};
struct Dob{
    int day;
    int month;
    int year;
};
struct StudentInfo{
    int id;
    struct Address address;
    char name[100];
    int rollNo;
    struct Dob dob;
};
int main(){
    struct StudentInfo student;
    student.id = 101;
    strcpy(student.address.city,"Rajpura");
    strcpy(student.address.state,"Punjab");
    strcpy(student.name,"Aman");
    student.rollNo = 101;
    student.dob.day = 12;
    student.dob.month = 5;
    student.dob.year = 2014;
    printf("%d %10s %10s %10s %d %d %d %d", student.id,student.address.city,student.address.state,student.name,student.rollNo);
    return 0;
}