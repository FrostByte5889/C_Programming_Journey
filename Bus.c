#include <stdio.h>

#define SEATS 10

void display_seats(int seats[])
{
    printf("\n========================================\n");
    printf("             SEAT STATUS\n");
    printf("========================================\n");

    for (int i = 0; i < SEATS; i++)
    {
        if (seats[i] == 0)
            printf("[%d: Available] ", i + 1);
        else
            printf("[%d: Reserved] ", i + 1);

        if ((i + 1) % 5 == 0)
            printf("\n");
    }
}

void reserve_seat(int seats[])
{
    int seat;

    printf("\nEnter seat number to reserve: ");
    scanf("%d", &seat);

    if (seat < 1 || seat > SEATS)
    {
        printf("Invalid seat number!\n");
    }
    else if (seats[seat - 1] == 1)
    {
        printf("Seat %d is already reserved!\n", seat);
    }
    else
    {
        seats[seat - 1] = 1;
        printf("Seat %d reserved successfully!\n", seat);
    }
}

void cancel_reservation(int seats[])
{
    int seat;

    printf("\nEnter seat number to cancel: ");
    scanf("%d", &seat);

    if (seat < 1 || seat > SEATS)
    {
        printf("Invalid seat number!\n");
    }
    else if (seats[seat - 1] == 0)
    {
        printf("Seat %d is not reserved!\n", seat);
    }
    else
    {
        seats[seat - 1] = 0;
        printf("Reservation for Seat %d cancelled successfully!\n", seat);
    }
}

int main()
{
    int seats[SEATS] = {0};
    int choice;

    printf("========================================\n");
    printf("       BUS SEAT RESERVATION SYSTEM\n");
    printf("========================================\n");

    do
    {
        printf("\n1. Display Seats\n");
        printf("2. Reserve Seat\n");
        printf("3. Cancel Reservation\n");
        printf("4. Exit\n");

        printf("\nEnter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                display_seats(seats);
                break;

            case 2:
                reserve_seat(seats);
                display_seats(seats);
                break;

            case 3:
                cancel_reservation(seats);
                display_seats(seats);
                break;

            case 4:
                printf("\nThank you!\n");
                break;

            default:
                printf("\nInvalid choice! Please try again.\n");
        }

    } while (choice != 4);

    return 0;
}