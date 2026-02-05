//calculating about an average//

#include<stdio.h>
int main(){
    
    float v1, v2, v3, avg, d1, d2, d3;

    printf("Enter three values: ");
    scanf("%f %f %f", &v1, &v2, &v3);

    avg = (v1 + v2 + v3) / 3;

    d1 = v1 - avg;
    d2 = v2 - avg;
    d3 = v3 - avg;

    printf("Average: %.2f\n", avg);
    printf("Deviation 1: %.2f\n", d1);
    printf("Deviation 2: %.2f\n", d2);
    printf("Deviation 3: %.2f\n", d3);

    return 0;
}
