/* WAP to find whether a user entered number is odd or even using function. */
#include<stdio.h>

void check(int n);

int main() {
    int num;
    printf("Enter a number: ");
    scanf("%d", &num);

    check(num);

    return 0;
}

void check(int n) {
    if(n % 2 == 0)
        printf("%d is Even.", n);
    else
        printf("%d is Odd.", n);
}