/* Program to demonstrate call by value */
#include<stdio.h>

void swap(int a, int b)
{
    int temp = a;
    a = b;
    b = temp;

    printf("Values of a and b after swap inside swap() are %d %d\n", a, b);
}

int main()
{
    int x = 10, y = 20;
    printf("Values of x and y before swap are %d %d\n", x, y);
    swap(x,y);
    printf("Values of x and y after swap inside main() are %d %d\n", x, y);
    return 0;
}