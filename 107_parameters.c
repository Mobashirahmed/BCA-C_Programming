/* WAP to illustrate the different combination of function return type and parameter. */
#include<stdio.h>

void greet();          //no return, no parameter
int add();             //with return value, no parameter
void data(int num);    //no return, with parameter
int mul(int a, int b); //with return value, with parameter

int main() {
    greet();
    printf("Sum = %d\n", add());
    data(10);
    printf("Product = %d", mul(2,3));
    return 0;
}

void greet() {
    printf("Function\n");
}

int add() {
    int a = 10, b = 20, c;
    c = a + b;
    return c;
}

void data(int num) {
    printf("The number is %d\n", num);
}

int mul(int a, int b) {
    return a * b;
}