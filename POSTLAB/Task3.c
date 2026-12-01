#include <stdio.h>
#include <stdlib.h>

typedef struct{
    int id;
    int numTickets;
}Booking;

void addBookings(Booking *bookings, int size, int start);


int main()
{
    int size, newSize, totalTickets = 0;
    printf("How many bookings to add? ");
    scanf("%d", &size);
    Booking *bookings = malloc(size * sizeof(Booking));

    if (bookings == NULL)
    {
        printf("Memory allocation failed!\n");
        return 1;
    }

    addBookings(bookings, size, 0);

    printf("Do you want to add more bookings? Enter 0 if not, or Enter the number of bookings to add if you do.\n");
    scanf("%d", &newSize);
    
    if (newSize > 0){
        newSize += size;
        Booking *newBookings;
        newBookings = realloc(bookings, newSize * sizeof(Booking));
        if (newBookings == NULL) 
        {
            printf("Memory allocation failed!\n");
            newSize = size;
        }
        else
        {
            bookings = newBookings;
            addBookings(bookings, newSize, size);
        }
        
    }
    else newSize = size;

    printf("\nBooking Records:\n");
    printf("BOOKING ID NUM. OF TICKETS\n");

    for (int i = 0; i<newSize; i++)
    {
        printf("%-10d|%d\n", bookings[i].id, bookings[i].numTickets);
        totalTickets += bookings[i].numTickets;
    }
    printf("Total No. of Tickets Booked: %d\n", totalTickets);

    free(bookings);
    return 0;
}

void addBookings(Booking *bookings, int size, int start)
{
    printf("Enter Bookings: [Booking ID] [Number of Tickets Booked]\n");
    for (int i = start; i<size; i++)
    {
        scanf("%d %d", &bookings[i].id, &bookings[i].numTickets);
    }
}
