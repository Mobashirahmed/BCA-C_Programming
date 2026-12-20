/* Program of recursive function with base condition */
#include<stdio.h>

void hi(int x)
{
    if (x > 0)
    {
        printf("Good Morning\n");
        x--;
        hi(x);
    }
}

int main()
{
    int n = 5;
    hi(n);
    return 0;
}