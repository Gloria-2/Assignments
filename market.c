#include <stdio.h>

#define NUM_ITEMS 8

int main() {
    const char *items[NUM_ITEMS] = {
        "Sugar",
        "Unga",
        "Rice",
        "Mafuta",
        "Kitunguu",
        "Nyanya",
        "Mandizi",
        "Cereals"
    };

    int prices[NUM_ITEMS] = {140, 160, 160, 130, 50, 50, 50, 150};
    int quantities[NUM_ITEMS];
    int totalCost = 0;
    int budget;

    printf("=== Market Day Budget Calculator ===\n");
    printf("Enter your market day budget (or 0 to skip budget check): ");
    while (scanf("%d", &budget) != 1 || budget < 0) {
        printf("Please enter a valid non-negative amount: ");
        while (getchar() != '\n');
    }

    printf("\nEnter quantities to buy:\n");
    for (int i = 0; i < NUM_ITEMS; i++) {
        while (1) {
            printf("%-10s (Price: %3d): ", items[i], prices[i]);
            if (scanf("%d", &quantities[i]) == 1 && quantities[i] >= 0) {
                break;
            } else {
                printf("Invalid quantity. Enter 0 or a positive whole number.\n");
                while (getchar() != '\n');
            }
        }
        totalCost += quantities[i] * prices[i];
    }

    printf("\n--- Market Day Receipt ---\n");
    printf("%-10s %5s %7s %8s\n", "Item", "Qty", "Price", "Subtotal");
    printf("----------------------------------\n");

    for (int i = 0; i < NUM_ITEMS; i++) {
        if (quantities[i] > 0) {
            int subtotal = quantities[i] * prices[i];
            printf("%-10s %5d %7d %8d\n", items[i], quantities[i], prices[i], subtotal);
        }
    }

    printf("----------------------------------\n");
    printf("Total Market Spend: %d\n", totalCost);

    if (budget > 0) {
        if (totalCost <= budget) {
            printf("Budget Status: Within budget! Balance remaining: %d\n", budget - totalCost);
        } else {
            printf("Budget Status: Over budget by %d!\n", totalCost - budget);
        }
    }

    return 0;
}