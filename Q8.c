#include <stdio.h>
#include <math.h>

int main() {
    float loan, rate, time, interest, totalAmount, EMI;
    int type;

    printf("Enter Loan Amount: ");
    scanf("%f", &loan);

    printf("Enter Time (in years): ");
    scanf("%f", &time);

    printf("Enter Rate of Interest (in %%): ");
    scanf("%f", &rate);

    printf("Enter Interest Type (1 for Simple Interest, 2 for Compound Interest): ");
    scanf("%d", &type);

    if (type == 1) {
        
        interest = (loan * rate * time) / 100;
        totalAmount = loan + interest;
        EMI = totalAmount / (time * 12);
        printf("Simple Interest EMI = %.2f\n", EMI);
    } 
    else if (type == 2) {
       
        totalAmount = loan * pow((1 + rate / 100), time);
        EMI = totalAmount / (time * 12);
        printf("Compound Interest EMI = %.2f\n", EMI);
    } 
    else {
        printf("Invalid Choice! Please enter 1 or 2.\n");
    }

    return 0;
}

