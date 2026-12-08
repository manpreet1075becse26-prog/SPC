#include <stdio.h>
int main() {
    char productName[50];
    float originalPrice, discountPercentage;
    float discountAmount, finalPrice;

    printf("Enter product name: ");
    scanf("%s", productName);
    
    printf("Enter original price: ");
    scanf("%f", &originalPrice);

    printf("Enter discount percentage: ");
    scanf("%f", &discountPercentage);

    discountAmount = (originalPrice * discountPercentage) / 100;
    finalPrice = originalPrice - discountAmount;

    printf("\n---Transaction Details ---\n");
    printf("Product Name: %\n", productName);
    printf("Original Price: %.2f\n", originalPrice);
    printf("Discount Amount: %.2f\n", discountAmount);
    printf("Final price: %.2f\n", finalPrice);

    return 0;
}