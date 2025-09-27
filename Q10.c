#include <stdio.h>

int main() {
    int age, movieChoice;
    char ticketType[30];

    printf("Enter your age please : ");
    scanf("%d", &age);

    
    if (age < 12) {
        sprintf(ticketType, "Child Ticket");
    } 
    else if (age >= 12 && age <= 60) {
        sprintf(ticketType, "Adult Ticket");
    } 
    else {
        sprintf(ticketType, "Senior Citizen Ticket");
    }

   
    printf("\nSelect Movie:\n");
    printf("1. Action\n");
    printf("2. Comedy\n");
    printf("3. Horror\n");
    printf("Enter your choice: ");
    scanf("%d", &movieChoice);

    switch (movieChoice) {
        case 1:
            printf("\n%s booked for Action Movie.\n", ticketType);
            break;
        case 2:
            printf("\n%s booked for Comedy Movie.\n", ticketType);
            break;
        case 3:
            printf("\n%s booked for Horror Movie.\n", ticketType);
            break;
        default:
            printf("\nInvalid Movie Choice!\n");
    }

    return 0;
}

