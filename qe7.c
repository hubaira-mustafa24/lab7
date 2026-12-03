#include <stdio.h>

int main() {
    int n = 5;

    // Part 1: Increasing triangular digit pattern
    printf("Standard Digit Pattern:\n");
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= i; j++) {
            printf("%d", j);
        }
        printf("\n");
    }

    // Part 2: Reversed triangular digit pattern
    printf("\nReversed Digit Pattern:\n");
    for (int i = n; i >= 1; i--) {
        for (int j = 1; j <= i; j++) {
            printf("%d", j);
        }
        printf("\n");
    }

    // Part 3: Triangular multiplication pattern (i * j)
    printf("\nMultiplication Pattern (i * j):\n");
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= i; j++) {
            printf("%d ", i * j);
        }
        printf("\n");
    }

    return 0;
}