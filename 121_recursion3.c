/* Program to print table using recurrsion */
#include<stdio.h>

void table(int num, int j)
{
    if (j <= 10)
    {
        printf("%d x %2d = %d\n", num, j, num * j);
        j++;
        table(num, j);
    }
}

int main()
{
    int n, i = 1;

    printf("Enter a number: ");
    scanf("%d", &n);

    table(n, i);

    return 0;
}