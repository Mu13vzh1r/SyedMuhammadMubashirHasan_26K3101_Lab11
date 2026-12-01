#include <stdio.h>
#include <stdlib.h>

typedef struct
{
    int number;
    int hoursParked;
}Vehicle;

void addVehicles(Vehicle *vehicles, int size, int start);

int main()
{
    int size, newSize, totalHours = 0;
    printf("Enter the num. of vehicles: ");
    scanf("%d", &size);

    Vehicle *vehicles = calloc(size, sizeof(Vehicle));
    if (vehicles == NULL)
    {
        printf("Memory allocation failed.\n");
        return 1;
    }

    addVehicles(vehicles, size, 0);

    printf("Do you want to add more Vehicles? Enter 0 if not, or Enter the number of vehicles to add if you do.\n");
    scanf("%d", &newSize);
    
    if (newSize > 0){
        newSize += size;
        Vehicle *newVehicles;
        newVehicles = realloc(vehicles, newSize * sizeof(Vehicle));
        if (newVehicles == NULL) 
        {
            printf("Memory allocation failed!\n");
            newSize = size;
        }
        else
        {
            vehicles = newVehicles;
            addVehicles(vehicles, newSize, size);
        }
        
    }
    else newSize = size;    

    printf("\nParking Records:\n");
    printf("Vehicle Number Parking Hours\n");

    for (int i = 0; i<newSize; i++)
    {
        printf("%-14d|%d\n", vehicles[i].number, vehicles[i].hoursParked);
        
        totalHours += vehicles[i].hoursParked;
    }
    printf("Total No. of Hours Parked: %d\n", totalHours);

    free(vehicles);
    return 0;    


}

void addVehicles(Vehicle *vehicles, int size, int start)
{
    printf("Enter Vehicle: [Number] [Hours Parked]\n");
    for (int i = start; i<size; i++)
    {
        scanf("%d %d", &vehicles[i].number, &vehicles[i].hoursParked);
    }    
}