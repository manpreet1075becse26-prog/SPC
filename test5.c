#include <stdio.h>
int main (){
char name[50];
int age;
float percentage;

printf("Enter students name:");
scanf("%s", name);

printf("Enter students age:");
scanf("%d", &age);

printf("Enter students percentage: ");
scanf("%f", &percentage);

printf("\n----- student information ------\n");
printf("Name       :%s\n",name);
printf("age        :%d\n",age);
printf("percentage :%.2f%%\n", percentage);
printf("---------------------------------\n");

return 0;
}
