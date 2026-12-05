/* WAP to draw a line using function. */
#include<stdio.h>

void drawLine();

int main() {
    printf("Drawing a line using function:\n");

    drawLine();

    return 0;
}

void drawLine() {
    int i;
    for(i=1; i<=30; i++) {
        printf("-");
    }
    printf("\n");
}