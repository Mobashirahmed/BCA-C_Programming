/* Program of recursive function without base condition */
#include<stdio.h>

void hi()
{
    printf("Hello Good Morning\n");
    hi();                           // recursion
}

int main()
{
    hi();
    return 0;
}