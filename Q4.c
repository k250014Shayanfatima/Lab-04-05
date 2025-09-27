#include <stdio.h>

int main() {
    int category, item;

    printf("===== Online Food Ordering Vending System =====\n");
    printf("Select a Category:\n");
    printf("1. Fast Food\n");
    printf("2. Drinks\n");
    printf("Enter your choice: ");
    scanf("%d", &category);

    switch(category) {
        case 1: 
            printf("\n-- Fast Food Menu --\n");
            printf("1. Burger - Rs. 250\n");
            printf("2. Pizza  - Rs. 500\n");
            printf("3. Sandwich - Rs. 150\n");
            printf("Enter your choice: ");
            scanf("%d", &item);

            switch(item) {
                case 1:
                    printf("You ordered a Burger. Enjoy your meal!\n");
                    break;
                case 2:
                    printf("You ordered a Pizza. Enjoy your meal!\n");
                    break;
                case 3:
                    printf("You ordered a Sandwich. Enjoy your meal!\n");
                    break;
                default:
                    printf("Invalid Fast Food choice! ... Please retry. \n");
            }
            break;

        case 2:
            printf("\n--- Drinks Menu ---\n");
            printf("1. Coke    - Rs. 100\n");
            printf("2. Coffee  - Rs. 150\n");
            printf("3. Juice   - Rs. 120\n");
            printf("Enter your choice: ");
            scanf("%d", &item);

            switch(item) {
                case 1:
                    printf("You ordered a Coke. Refreshing choice!\n");
                    break;
                case 2:
                    printf("You ordered a Coffee. Enjoy!\n");
                    break;
                case 3:
                    printf("You ordered a Juice. Healthy choice!\n");
                    break;
                default:
                    printf("Invalid Drinks choice! ... Please retry. \n");
            }
            break;

        default:
            printf("Invalid Category choice! ... Please retry. \n");
    }

    return 0;
}

