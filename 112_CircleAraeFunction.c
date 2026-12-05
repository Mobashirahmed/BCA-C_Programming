/* WAP to calculate the area of circle using function. */
#include<stdio.h>
#define PI 3.14

float area();

int main() {
    printf("Area = %.2f", area());
    return 0;
}

float area() {
    float r;
    printf("Enter the radius: ");
    scanf("%f", &r);
    return PI * r * r;
}