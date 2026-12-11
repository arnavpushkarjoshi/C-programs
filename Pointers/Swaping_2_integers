#include <stdio.h>

void swapByValue(int a, int b);
void swapByRef(int *a, int *b);

int main(void) {
    int x, y;

    printf("Enter 2 numbers: ");
    scanf("%d %d", &x, &y);

    printf("\nBefore swapping:\n");
    printf("x = %d\ny = %d\n", x, y);

    printf("\n--- Swap by value ---\n");
    swapByValue(x, y);
    printf("Back in main:\n");
    printf("x = %d\ny = %d\n", x, y);

    printf("\n--- Swap by reference ---\n");
    swapByRef(&x, &y);
    printf("Back in main:\n");
    printf("x = %d\ny = %d\n", x, y);  

    return 0;
}

void swapByValue(int a, int b) {
    int temp = a;
    a = b;
    b = temp;

    printf("Inside function:\n");
    printf("x = %d\ny = %d\n", a, b);
}

void swapByRef(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;

    printf("Inside function:\n");
    printf("x = %d\ny = %d\n", *a, *b);
}
