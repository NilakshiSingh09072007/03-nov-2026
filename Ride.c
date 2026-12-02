#include <stdio.h>

int main() 
{
    int choice, people;
    float fare = 0, total, discount = 0;

    printf("*WELCOME TO GANGA RIDE*\n");
    printf("1. Assi to Dashashwamedh (Rs. 100)\n");
    printf("2. Sunrise ride (Rs. 150)\n");
    printf("3. Evening Arti ride (Rs. 200)\n");
    printf("4. Full Ghat tour (Rs. 350)\n");
    printf("0. Fare Summary\n");

    printf("\nFor fare information, enter a number: ");
    scanf("%d", &choice);

    if (choice == 0) 
    {
        printf("\n--- Fare Summary ---\n");
        printf("1. Assi to Dashashwamedh: Rs. 100\n");
        printf("2. Sunrise ride: Rs. 150\n");
        printf("3. Evening Arti ride: Rs. 200\n");
        printf("4. Full Ghat tour: Rs. 350\n");
        return 0;
    }

    if (choice == 1) {
        fare = 100;
    } else if (choice == 2) {
        fare = 150;
    } else if (choice == 3) {
        fare = 200;
    } else if (choice == 4) {
        fare = 350;
    } else {
        printf("Invalid choice! Please enter a number between 0 and 4.\n");
        return 0;
    }

    printf("Enter number of people: ");
    scanf("%d", &people);

    total = fare * people;

    if (people <= 5) {
        discount = total * 0.10;
    } else {
        discount = total * 0.20;
    }

    printf("\nBase Total: Rs. %f\n", total);
    printf("Discount: Rs. %f\n", discount);
    printf("Final Fare: Rs. %f\n", total - discount);

    return 0;
}

