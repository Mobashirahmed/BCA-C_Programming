/* Program of a Calculator */

#include<stdio.h>
#include<conio.h>

int main()
{
    float a, b;
    char operator;
    // clrscr();

    printf("---Welcome to Calculator---\n");
    
    printf("Select the operator\n");
    printf("\'+\' for addition\n");
    printf("\'-\' for subtraction\n");
    printf("\'*\' for multiplication\n");
    printf("\'/\' for division\n");
    // printf("\'%%\' for remainder\n");
    scanf("%c", &operator);
    // operator = '/';
    
    printf("Enter the operands to perform calculation\n");
    scanf("%f %f", &a, &b);

    switch(operator)
    {
        case '+':
            printf("\n%.2f + %.2f = %.2f", a, b, a+b);
            break;
        case '-':
            printf("\n%.2f - %.2f = %.2f", a, b, a-b);
            break;
        case '*':
            printf("\n%.2f * %.2f = %.2f", a, b, a*b);
            break;
        case '/':
            if(b==0)
                printf("Error! Division by zero.");
            else
                printf("\n%.2f / %.2f = %.2f", a, b, a/b);
            break;
        // case '%':
        //     printf("\n%d %% %d = %d", a, b, a%b);
        //     break;
        
        default:
            printf("\nInvalid operator\n");
            break;
    }
    getch();
    return 0;
}