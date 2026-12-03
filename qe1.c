#include <stdio.h>

int main() {
    // 1. Initialize the Seating Arrangement (10 rows x 4 seats, all 0 = available)
    int seats[10][4] = {0};
    int numReservations;

    printf("How many seats do you want to reserve? ");
    scanf("%d", &numReservations);

    // Basic validation so the user doesn't exceed total cabin capacity
    while (numReservations < 0 || numReservations > 40) {
        printf("Invalid number of seats (must be between 0 and 40). Try again: ");
        scanf("%d", &numReservations);
    }

    // 2. Manage Seat Reservations
    for (int i = 0; i < numReservations; i++) {
        int row, seat;
        while (1) {
            printf("\nReservation %d - Enter row number (1-10) and seat number (1-4): ", i + 1);
            scanf("%d %d", &row, &seat);

            // Check valid range
            if (row < 1 || row > 10 || seat < 1 || seat > 4) {
                printf("Invalid row or seat number! Please enter row (1-10) and seat (1-4).\n");
            }
            // Check if already reserved (convert 1-based input to 0-based index)
            else if (seats[row - 1][seat - 1] == 1) {
                printf("Seat already booked. Please choose another seat.\n");
            }
            // Reserve the seat
            else {
                seats[row - 1][seat - 1] = 1;
                printf("Seat [%d, %d] reserved successfully.\n", row, seat);
                break;
            }
        }
    }

    // 3. Display the Seating Arrangement
    printf("\n--- Current Seating Arrangement (0 = Available, 1 = Reserved) ---\n");
    for (int i = 0; i < 10; i++) {
        printf("Row %2d: ", i + 1);
        for (int j = 0; j < 4; j++) {
            printf("%d ", seats[i][j]);
        }
        printf("\n");
    }

    // 4. Identify Fully Booked Rows
    int fullyBookedRows = 0;
    for (int i = 0; i < 10; i++) {
        int rowBooked = 1; // Assume row is full until an empty seat (0) is found
        for (int j = 0; j < 4; j++) {
            if (seats[i][j] == 0) {
                rowBooked = 0;
                break;
            }
        }
        if (rowBooked == 1) {
            fullyBookedRows++;
        }
    }

    // 5. Display the Final Result
    printf("\nTotal number of fully booked rows: %d\n", fullyBookedRows);

    return 0;
}