#include <stdio.h>
int main() {
char name[100];
char rollNo[20];
int age;
char course[50];

printf("Enter your full name: ");
fgets(name, sizeof(name),stdin);

printf("Enter your roll number: ");
scanf("%s", rollNo);

printf("Enter your age: ");
scanf("%d", &age);

printf("Enter your course: ");
scanf("%[^\n]", course);

printf("\n-----Registration Summary -----\n");
printf("Full Name  : %s", name);
printf("Roll Number: %s\n", rollNo);
printf("Age        :%d\n", age);
printf("course     :%s\n", course);

return 0;
}