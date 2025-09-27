#include <stdio.h>

int main() {
    int a, b, c;

    // Input three integers
    printf("Enter three integers: ");
    scanf("%d %d %d", &a, &b, &c);

    // Nested if-else to find second largest
    if (a > b) {
        if (a > c) {
            // a is largest
            if (b > c)
                printf("Second largest = %d\n", b);
            else
                printf("Second largest = %d\n", c);
        } else {
            // c >= a > b
            printf("Second largest = %d\n", a);
        }
    } else { // b >= a
        if (b > c) {
            // b is largest
            if (a > c)
                printf("Second largest = %d\n", a);
            else
                printf("Second largest = %d\n", c);
        } else {
            // c >= b >= a
            printf("Second largest = %d\n", b);
        }
    }

    return 0;
}

