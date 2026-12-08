#include <stdio.h>
int main () {
    long long accountNumber;
    float withdrawalAmount;

    printf("Enter account number: ");
    scanf("%11d", &accountNumber);

    printf("Enter withdrawal amount: ");
    scanf("%f", &withdrawalAmount);

    printf("\n---Transaction Details ---\n");
    printf("Account Number:%11d\n", accountNumber);
    printf("withdrawal Amount:%.2f\n", withdrawalAmount);

    return 0;
}