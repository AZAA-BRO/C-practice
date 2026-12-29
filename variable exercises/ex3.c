#include <stdio.h>

int main(void) {
    const double PI = 3.14159;
    int r;
    
    printf("enter circle radius:");
    scanf("%d", &r);
    double area = PI * r * r;
    double circumferense = 2 * PI * r;
    printf("Area: %.2f\n", area);
    printf("Circumference: %.2f\n", circumferense);
    return 0;
}