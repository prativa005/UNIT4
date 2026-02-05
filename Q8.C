 //calculating depreciation//


#include<stdio.h> 
 int main() {
    float price, salvage, years, dep;

    printf("Enter purchase price: ");
    scanf("%f", &price);
    printf("Enter salvage value: ");
    scanf("%f", &salvage);
    printf("Enter years of service: ");
    scanf("%f", &years);

    dep = (price - salvage) / years;

    printf("Annual Depreciation: %.2f\n", dep);

    return 0;
}