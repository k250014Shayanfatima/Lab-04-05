#include <stdio.h>

int main() {
    int deptChoice, courseChoice;

    printf("University Course Registration System\n");
    printf("Select Department:\n");
    printf("1. Computer Science (CS)\n");
    printf("2. Electrical Engineering (EE)\n");
    printf("3. Business Administration (BBA)\n");
    printf("Enter your choice: ");
    scanf("%d", &deptChoice);

    switch (deptChoice) {
        case 1: 
            printf("\nYou selected Computer Science Department.\n");
            printf("Available Courses:\n");
            printf("1. Data Structures\n");
            printf("2. Operating Systems\n");
            printf("3. Database Systems\n");
            printf("Enter your choice: ");
            scanf("%d", &courseChoice);

            switch (courseChoice) {
                case 1:
                    printf("You registered for Data Structures\n");
                    break;
                case 2:
                    printf("You registered for Operating Systems\n");
                    break;
                case 3:
                    printf("You registered for Database Systems\n");
                    break;
                default:
                    printf("Invalid course choice for CS Department\n");
            }
            break;

        case 2: 
            printf("\nYou selected Electrical Engineering Department.\n");
            printf("Available Courses:\n");
            printf("1. Circuit Analysis\n");
            printf("2. Power Systems\n");
            printf("3. Control Systems\n");
            printf("Enter your choice: ");
            scanf("%d", &courseChoice);

            switch (courseChoice) {
                case 1:
                    printf("You registered for Circuit Analysis\n");
                    break;
                case 2:
                    printf("You registered for Power Systems\n");
                    break;
                case 3:
                    printf("You registered for Control Systems\n");
                    break;
                default:
                    printf("Invalid course choice for EE Department\n");
            }
            break;

        case 3: 
            printf("\nYou selected Business Administration Department.\n");
            printf("Available Courses:\n");
            printf("1. Principles of Management\n");
            printf("2. Marketing Basics\n");
            printf("3. Financial Accounting\n");
            printf("Enter your choice: ");
            scanf("%d", &courseChoice);

            switch (courseChoice) {
                case 1:
                    printf("You registered for Principles of Management\n");
                    break;
                case 2:
                    printf("You registered for Marketing Basics\n");
                    break;
                case 3:
                    printf("You registered for Financial Accounting\n");
                    break;
                default:
                    printf("Invalid course choice for BBA Department\n");
            }
            break;

        default:
            printf("Invalid Department Choice!\n");
    }

    return 0;
}

