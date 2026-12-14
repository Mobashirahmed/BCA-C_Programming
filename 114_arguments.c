#include<stdio.h>

// No argument, no return
void greet()
{
    printf("Hello\n");
}

// With argument, no return
void displaySum(int a, int b)
{
    printf("Sum = %d\n", a + b);
}

// No argument, with return
int getNumber()
{
    return 10;
}

// With argument, with return
int multiply(int a, int b)
{
    return a * b;
}

int main()
{
    greet();
    displaySum(5,3);
    printf("Number = %d\n", getNumber());
    printf("Product = %d\n", multiply(4,5));

    return 0;
}