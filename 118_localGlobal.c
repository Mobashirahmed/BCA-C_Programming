/* Program demonstrates local and global variables */
#include<stdio.h>

int a = 100;

void fun()
{
    int b = 50;
    printf("Global variable = %d\n", a);
    printf("Local variable = %d\n", b);
}

int main()
{
    fun();
    printf("Global variable = %d\n", a);
    return 0;
}