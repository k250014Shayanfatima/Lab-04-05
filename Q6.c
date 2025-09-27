#include <stdio.h>
#include <math.h>

int main() {
    int shape, choice;
    double radius, length, width, base, height, side1, side2, side3, area, perimeter;

    printf("===== Geometry Calculator =====\n");
    printf("Select a Shape:\n");
    printf("1. Circle\n");
    printf("2. Rectangle\n");
    printf("3. Triangle\n");
    printf("Enter your choice: ");
    scanf("%d", &shape);

    switch(shape) {
        case 1: 
            printf("\nYou selected Circle.\n");
            printf("1. Area\n");
            printf("2. Perimeter (Circumference)\n");
            printf("Enter your choice: ");
            scanf("%d", &choice);

            switch(choice) {
                case 1:
                    printf("Enter radius: ");
                    scanf("%lf", &radius);
                    area = M_PI * radius * radius;
                    printf("Area of Circle = %.2lf\n", area);
                    break;
                case 2:
                    printf("Enter radius: ");
                    scanf("%lf", &radius);
                    perimeter = 2 * M_PI * radius;
                    printf("Circumference of Circle = %.2lf\n", perimeter);
                    break;
                default:
                    printf("Invalid choice for Circle!\n");
            }
            break;

        case 2: 
            printf("\nYou selected Rectangle.\n");
            printf("1. Area\n");
            printf("2. Perimeter\n");
            printf("Enter your choice: ");
            scanf("%d", &choice);

            switch(choice) {
                case 1:
                    printf("Enter length and width: ");
                    scanf("%lf %lf", &length, &width);
                    area = length * width;
                    printf("Area of Rectangle = %.2lf\n", area);
                    break;
                case 2:
                    printf("Enter length and width: ");
                    scanf("%lf %lf", &length, &width);
                    perimeter = 2 * (length + width);
                    printf("Perimeter of Rectangle = %.2lf\n", perimeter);
                    break;
                default:
                    printf("Invalid choice for Rectangle!\n");
            }
            break;

        case 3: 
            printf("\nYou selected Triangle.\n");
            printf("1. Area\n");
            printf("2. Perimeter\n");
            printf("Enter your choice: ");
            scanf("%d", &choice);

            switch(choice) {
                case 1:
                    printf("Enter base and height: ");
                    scanf("%lf %lf", &base, &height);
                    area = 0.5 * base * height;
                    printf("Area of Triangle = %.2lf\n", area);
                    break;
                case 2:
                    printf("Enter three sides: ");
                    scanf("%lf %lf %lf", &side1, &side2, &side3);
                    perimeter = side1 + side2 + side3;
                    printf("Perimeter of Triangle = %.2lf\n", perimeter);
                    break;
                default:
                    printf("Invalid choice for Triangle!\n");
            }
            break;

        default:
            printf("Invalid Shape choice!\n");
    }

    return 0;
}

