/* WAP in which using function create the Calculator. */
#include<stdio.h>

float add(float a, float b);
float sub(float a, float b);
float mul(float a, float b);
float div(float a, float b);

int main() {
    float num1, num2;
    char choice;

    printf("===== SIMPLE CALCULATOR =====\n");
    
    printf("Enter the Operator: ");
    scanf("%c", &choice);

    printf("Enter two numbers: ");
    scanf("%f %f", &num1, &num2);

    switch(choice)
    {
        case '+':
            printf("%.2f", add(num1, num2));
            break;
        case '-':
            printf("%.2f", sub(num1, num2));
            break;
        case '*':
            printf("%.2f", mul(num1, num2));
            break;
        case '/':
            if(num2 == 0)
                printf("Error! Division by zero.");
            else
                printf("%.2f", div(num1, num2));
            break;
        
        default:
            printf("Invalid Operator!");
    }
    return 0;
}

float add(float a, float b) {
    return a + b;
}

float sub(float a, float b) {
    return a - b;
}

float mul(float a, float b) {
    return a * b;
}

float div(float a, float b) {
    return a / b;
}