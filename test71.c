#include <stdio.h>
#include <string.h>
struct studentRecord{
    int rollNo;
    float marks  ;
    char name[50];
};
int main(){
    struct studentRecord s1;
    s1.marks = 45.67;
    s1.rollNo = 3456;
    strcpy(s1.name,"Kamal");
    printf("%d\n",s1.rollNo);
    printf("%d\n",s1.marks);
    printf("%d\n",s1.name);
    return 0;
}
