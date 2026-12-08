#include <stdio.h>

#define MAX_MARKS 100

int globalCount = 10; // Global variable

int main(void)
{
    int student_age = 18;    // snake_case
    float cgpaValue = 8.75f; // camelCase
    char Grade = 'A';        // PascalCase
    const float PI = 3.14f;

    printf("int      : %d\n", student_age);
    printf("float    : %.2f\n", cgpaValue);
    printf("char     : %c\n", Grade);
    printf("const    : %.2f\n", PI);
    printf("#define  : %d\n", MAX_MARKS);
    printf("global   : %d\n", globalCount);

    {
        int globalCount = 50; // Shadows global variable inside block
        printf("in block : %d\n", globalCount);
    }

    printf("after    : %d\n", globalCount);
    return 0;
}
