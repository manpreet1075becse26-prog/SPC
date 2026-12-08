#include <stdio.h>

int total = 100; // Global variable with external linkage

void demo(void)
{
    auto int a = 0;   // Re-initialized on every call
    static int s = 0; // Retains value across function calls
    a++;
    s++;
    printf("auto = %d, static = %d\n", a, s);
}

int main(void)
{
    extern int total;     // Refers to global total
    register int i;       // Suggests storing loop counter in CPU register

    for (i = 1; i <= 3; i++)
        demo();

    printf("register loop final i = %d\n", i);
    printf("extern variable total = %d\n", total);
    return 0;
}
