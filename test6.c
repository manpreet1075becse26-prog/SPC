#include <stdio.h>
int main(){
    char product[4][50];
    int quantity[4];
    float price[4], total = 0;

    for (int i=0; i<4; i++) {
        printf("Enter product name; ");
        scanf("%s", product[i]);

        printf("Enter quantity:");
        scanf("%d", &quantity[i]);

        printf("Enter price per item: ");
        scanf("%f", &price[i]);

        total += quantity[i] * price[i];
    }

    printf("\n----BILL-----\n");

    for(int i=0;i<4;i++){
        printf("%s\t%d\t%.2f\t%.2f\n",product[i],quantity[i],price[i],
            quantity[i] * price[i]);
    }

    printf("\ntotal bill amount = %.2f\n", total);

    return 0;
}