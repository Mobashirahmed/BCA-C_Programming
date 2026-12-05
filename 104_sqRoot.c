/* WAP to find the square root of any number entered by the user using in-built function. */
#include<stdio.h>
#include<math.h>
int main() {
    int n;
    
    printf("Enter a number: ");
    scanf("%d", &n);

    if(n<0)
        printf("Error! number is negative.");
    else
        printf("Its Square Root is %.2f", sqrt(n));
    
    return 0;
}