#include <stdio.h>
#include <stdlib.h>

typedef struct
{
    int id;
    float salary;
}Employee;

int main()
{
    int size;
    float totalSalary = 0;
    printf("Enter the number of employees: ");
    scanf("%d", &size);
    Employee *employees = calloc(size, sizeof(Employee));

    if (employees == NULL)
    {
        printf("Could not allocate memory.\n");
        return 1;
    }

    printf("Enter Employee [ID] [Salary]\n");
    for (int i = 0; i<size; i++)
    {
        scanf("%d %f", &employees[i].id, &employees[i].salary);
    }

    printf("\nEmployee Records\n");
    printf("ID Number Salary (Rs.)\n");
    for (int i = 0; i<size; i++)
    {
        printf("%-9d|%.2f\n", employees[i].id, employees[i].salary);
        totalSalary += employees[i].salary;
    }
    printf("Total Salary: Rs.%.2f\n", totalSalary);
    printf("Average Salary: Rs.%.2f", totalSalary/size);


    free(employees);
    
    return 0;
}