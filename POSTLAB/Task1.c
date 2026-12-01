#include <stdio.h>
#include <stdlib.h>

typedef struct
{
    int regNo;
    int admittedDays;
}Patient;

void addPatients(Patient *patients, int size, int start);


int main()
{
    int size, newSize, totalDays = 0;
    printf("How many patients to add? ");
    scanf("%d", &size);
    Patient *patients = malloc(size * sizeof(Patient));

    if (patients == NULL)
    {
        printf("Memory allocation failed!\n");
        return 1;
    }

    addPatients(patients, size, 0);

    printf("Do you want to add more patients? Enter 0 if not, or Enter the number of patients to add if you do.\n");
    scanf("%d", &newSize);
    
    if (newSize > 0){
        newSize += size;
        Patient *newPatients;
        newPatients = realloc(patients, newSize * sizeof(Patient));
        if (newPatients == NULL) 
        {
            printf("Memory allocation failed!\n");
            newSize = size;
        }
        else
        {
            patients = newPatients;
            addPatients(patients, newSize, size);
        }
        
    }
    else newSize = size;

    printf("\nPatient Records:\n");
    printf("Registration Number Days Admitted\n");

    for (int i = 0; i<newSize; i++)
    {
        printf("%-19d|%d\n", patients[i].regNo, patients[i].admittedDays);
        totalDays += patients[i].admittedDays;
    }
    printf("Total No. of Admitted Days: %d\n", totalDays);

    free(patients);
    return 0;
}

void addPatients(Patient *patients, int size, int start)
{
    printf("Enter Patient's [Registration Number] [Number of Admitted Days]\n");
    for (int i = start; i<size; i++)
    {
        scanf("%d %d", &patients[i].regNo, &patients[i].admittedDays);
    }
}