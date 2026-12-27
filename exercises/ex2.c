#include <stdio.h>

int main(void) {
    char name[20];
    int age;
    float height;
    char city;

    printf("Your name:");
    scanf("%19s", name);
    printf("Your are:");
    scanf("%d", &age);
    printf("Your height:");
    scanf("%f", &height);
    printf("First letter of your city:");
    scanf(" %c", &city);

    printf("Name: %s\n Age: %d\n Height: %.1f\n First letter: %c\n", name, age, height, city);
    return 0;
}