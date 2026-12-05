/* WAP to add two integers entered by the user using function. */
#include<stdio.h>

// int add(int a, int b);
int add();

// int main() {
//     int x, y;
//     printf("Enter two integers: ");
//     scanf("%d %d", &x, &y);
//     printf("Sum = %d", add(x,y));
//     return 0;
// }

// int add(int a, int b) {
//     return a + b;
// }
int main() {
    printf("Sum = %d", add());
    return 0;
}

int add() {
    int a, b;
    printf("Enter two integers: ");
    scanf("%d %d", &a, &b);
    return a + b;
}