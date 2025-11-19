#include <stdio.h>
#include <string.h>

int main() {
    char section[3][20] = {"Appetizers", "Main Course", "Desserts"};
    char menu[3][3][30] = {
        {"Spring Rolls", "Garlic Bread", "Soup"},
        {"Chicken Alfredo", "Beef Burger", "Veggie Pizza"},
        {"Chocolate Cake", "Ice Cream", "Fruit Salad"}
    };
    float cost[3][3] = {
        {6.99, 4.50, 8.00},
        {14.99, 12.50, 9.75},
        {5.25, 3.99, 6.50}
    };
    printf("========== RESTAURANT MENU ==========\n\n");

    for (int a = 0; a < 3; a++) {
        printf("%s:\n", section[a]);
        printf("--------------------------\n");
        for (int b = 0; b < 3; b++)
            printf("%-20s $%.2f\n", menu[a][b], cost[a][b]);
        printf("\n");
    }
    printf("===== Budget Friendly Items (Under $10) =====\n\n");
    for (int a = 0; a < 3; a++)
        for (int b = 0; b < 3; b++)
            if (cost[a][b] < 10.0)
                printf("%-20s $%.2f (%s)\n", menu[a][b], cost[a][b], section[a]);
    return 0;
}

