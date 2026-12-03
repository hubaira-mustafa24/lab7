#include <stdio.h>

int main() {
    int n = 5;

    // --- TOP ROW: RIGHT-ALIGNED TRIANGLES ---

    // 1. Right-aligned Star Triangle
    printf("Pattern 1:\n");
    for (int i = 1; i <= n; i++) {
        for (int s = 1; s <= n - i; s++) {
            printf("  ");
        }
        for (int j = 1; j <= i; j++) {
            printf("* ");
        }
        printf("\n");
    }

    // 2. Right-aligned Number Triangle
    printf("\nPattern 2:\n");
    for (int i = 1; i <= n; i++) {
        for (int s = 1; s <= n - i; s++) {
            printf("  ");
        }
        for (int j = 1; j <= i; j++) {
            printf("%d ", j);
        }
        printf("\n");
    }

    // 3. Right-aligned Alphabet Triangle
    printf("\nPattern 3:\n");
    for (int i = 1; i <= n; i++) {
        for (int s = 1; s <= n - i; s++) {
            printf("  ");
        }
        for (int j = 0; j < i; j++) {
            printf("%c ", 'A' + j);
        }
        printf("\n");
    }

    // --- BOTTOM ROW: CENTERED PYRAMIDS ---

    // 4. Centered Star Pyramid
    printf("\nPattern 4:\n");
    for (int i = 1; i <= n; i++) {
        for (int s = 1; s <= n - i; s++) {
            printf("  ");
        }
        for (int j = 1; j <= 2 * i - 1; j++) {
            printf("* ");
        }
        printf("\n");
    }

    // 5. Centered Number Pyramid
    printf("\nPattern 5:\n");
    for (int i = 1; i <= n; i++) {
        for (int s = 1; s <= n - i; s++) {
            printf("  ");
        }
        for (int j = 1; j <= 2 * i - 1; j++) {
            printf("%d ", j);
        }
        printf("\n");
    }

    // 6. Centered Alphabet Pyramid
    printf("\nPattern 6:\n");
    for (int i = 1; i <= n; i++) {
        for (int s = 1; s <= n - i; s++) {
            printf("  ");
        }
        for (int j = 0; j < 2 * i - 1; j++) {
            printf("%c ", 'A' + j);
        }
        printf("\n");
    }

    return 0;
}