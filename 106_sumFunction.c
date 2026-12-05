/* WAP in which use a user-defined function to calculate the sum of two numbers. */
#include<stdio.h>

int sum();

int main() {
    int add = sum();
    printf("Sum = %d", add);
    return 0;
}

int sum() {
    int a = 10;
    int b = 20;
    int c = a + b;
    return c;
}