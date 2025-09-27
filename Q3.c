#include <stdio.h>

int main() {
    int choice, action;

    printf("=== Library Management System ===\n");
    printf("1. Manage Books\n");
    printf("2. Manage Magazines\n");
    printf("Enter your choice: ");
    scanf("%d", &choice);

    switch (choice) {
        case 1: 
            printf("\nYou selected Books.\n");
            printf("1. Issue Book\n");
            printf("2. Return Book\n");
            printf("Enter your action: ");
            scanf("%d", &action);

            switch (action) {
                case 1:
                    printf("Book issued successfully!\n");
                    break;
                case 2:
                    printf("Book returned successfully!\n");
                    break;
                default:
                    printf("Invalid action for Books.\n");
            }
            break;

        case 2: 
            printf("\nYou selected Magazines.\n");
            printf("1. Issue Magazine\n");
            printf("2. Return Magazine\n");
            printf("Enter your action: ");
            scanf("%d", &action);

            switch (action) {
                case 1:
                    printf("Magazine issued successfully!\n");
                    break;
                case 2:
                    printf("Magazine returned successfully!\n");
                    break;
                default:
                    printf("Invalid action for Magazines.\n");
            }
            break;

        default:
            printf("Invalid main choice.\n");
    }

    return 0;
}

