
#include <stdio.h>
int main() {
    int num = 1;
    int gn = 1;
    int f = 0;
    int m = 0;
    printf(" %d Or operator b/w 5 and 3 \n", num|gn);
    printf(" %d AND operator b/w 5 and 3 \n", num&gn);
    printf(" %d Or operator b/w 5 and 3\n", num|f);
    printf(" %d AND operator b/w 5 and 3\n", num&f);
    return 0;
}


/* & = And. 1 & 1 = 1 else 0
   | = OR   1 | 0 = 1, 0|0 = 0
   ~ = NOT  ~1 = 0, ~0 = 1
   << = Left Shift, multiplies by 2^n
   >> = Right Shift, Divides by 2^n
   ^ = XOR, 1 ^ 0 = 1, 1^1 = 0

*/