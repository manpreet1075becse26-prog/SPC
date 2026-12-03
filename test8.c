#include <stdio.h>
int main (){
    char name[50];
    float basic, hra, da, gross_salary;

    printf("Enter employee name:");
    scanf("%s, name");

    printf("Enter basic salary:");
    scanf("%f", &basic);

    printf("Enter HRA: ");
    scanf("%f", &hra);

    printf("Enter DA: ");
    scanf("%f", &da);

    gross_salary = basic + hra + da;
    
    printf("\nEmployee name: %s", name);
    printf("\nGross salary:%.2f\n", gross_salary);

return 0;
}