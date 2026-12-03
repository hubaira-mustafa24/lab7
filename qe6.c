#include <stdio.h>

int main() {
    int data[3][3], key[3][3], encrypted[3][3];

    // 1. Initialize the Data Matrix
    printf("Enter elements for the 3x3 Data Matrix:\n");
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            printf("Data[%d][%d]: ", i, j);
            scanf("%d", &data[i][j]);
        }
    }

    // 2. Initialize the Key Matrix
    printf("\nEnter elements for the 3x3 Key Matrix:\n");
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            printf("Key[%d][%d]: ", i, j);
            scanf("%d", &key[i][j]);
        }
    }

    // 3. Apply the Encryption Rule
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            encrypted[i][j] = (data[i][j] * key[i][j]) + (i + j);
        }
    }

    // 4. Display the Encrypted Matrix & 5. Identify Maximum Value
    int maxVal = encrypted[0][0];
    int maxRow = 0, maxCol = 0;

    printf("\n--- Encrypted 3x3 Matrix ---\n");
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            printf("%d\t", encrypted[i][j]);
            if (encrypted[i][j] > maxVal) {
                maxVal = encrypted[i][j];
                maxRow = i;
                maxCol = j;
            }
        }
        printf("\n");
    }

    // 6. Display the Final Result
    printf("\nMaximum Encrypted Value: %d at position (row %d, column %d)\n", maxVal, maxRow, maxCol);

    return 0;
}