/* WAP to find the largest of three integers using function. */
#include<stdio.h>

int largest(int a, int b, int c);

int main() {
    int num1, num2, num3, max;
    printf("Enter three integers: ");
    scanf("%d %d %d", &num1, &num2, &num3);

    max = largest(num1, num2, num3);

    printf("Largest integer = %d", max);

    return 0;
}

int largest(int a, int b, int c) {
    if(a > b) {
        if(a > c) {
            return a;
        }
        else {
            return c;
        }
    }
    else {
        if(b > c) {
            return b;
        }
        else {
            return c;
        }
    }
}