#include <stdio.h>

// Function using Call by Value
void callByValue(int a) {
    a = a + 10;   // modifies only the local copy
    printf("Inside callByValue function: a = %d\n", a);
}

// Function using Call by Reference
void callByReference(int *b) {
    *b = *b + 10; // modifies the actual variable using pointer
    printf("Inside callByReference function: b = %d\n", *b);
}

int main() {
    int x = 5, y = 5;

    printf("Initial values: x = %d, y = %d\n", x, y);

    // Call by Value
    callByValue(x);
    printf("After callByValue: x = %d\n", x);  // x remains unchanged

    // Call by Reference
    callByReference(&y);
    printf("After callByReference: y = %d\n", y);  // y is modified

    return 0;
}
