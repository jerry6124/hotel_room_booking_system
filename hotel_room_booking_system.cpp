#include <stdio.h>

struct Hotel
{
    int roomNo;
    char customerName[50];
    int days;
    float roomRent;
    float totalBill;
};

int main()
{
    struct Hotel h;

    printf("Enter Room Number: ");
    scanf("%d", &h.roomNo);

    printf("Enter Customer Name: ");
    scanf("%s", h.customerName);

    printf("Enter Number of Days: ");
    scanf("%d", &h.days);

    printf("Enter Room Rent per Day: ");
    scanf("%f", &h.roomRent);

    // Calculate total bill
    h.totalBill = h.days * h.roomRent;

    printf("\n----- HOTEL ROOM BOOKING DETAILS -----\n");
    printf("Room Number      : %d\n", h.roomNo);
    printf("Customer Name    : %s\n", h.customerName);
    printf("Number of Days   : %d\n", h.days);
    printf("Room Rent/Day    : %.2f\n", h.roomRent);
    printf("Total Bill       : %.2f\n", h.totalBill);

    return 0;
}
