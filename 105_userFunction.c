/* WAP in which using a user-defined function print 'Function'. */
#include<stdio.h>

char name();    // Function Declaration

int main() {
    name();     // Function Call
    return 0;
}

char name()     // Function Definition
{
    printf("Function");
}