#include <stdio.h>
#include <stdlib.h>

typedef struct{
    int id;
    char name[50];
    int course;
}Student;

char courses[][50] = {"Computer Science", "Software Engineering", "Artificial Intelligence",
"Data Science", "Computer Engineering"};

void addStudents(Student *students, int size, int start);

void printRecords(Student *students, int size);


int main()
{
    printf("\nOnline Course Registration System\n");

    int size, newSize, remove_id;
    
    printf("Enter the number of students to add: ");
    scanf("%d", &size);
    Student *students = malloc(size * sizeof(Student));
    if (students == NULL)
    {
        printf("Memory allocation failed.\n");
        return 1;
    }

    addStudents(students, size, 0);
    
    printf("Do you want to add more Students? Enter 0 if not, or Enter the number of students to add if you do.\n");
    scanf("%d", &newSize);
    
    if (newSize > 0){
        newSize += size;
        Student *newStudents;
        newStudents = realloc(students, newSize * sizeof(Student));
        if (newStudents == NULL) 
        {
            printf("Memory allocation failed!\n");
            newSize = size;
        }
        else
        {
            students = newStudents;
            addStudents(students, newSize, size);
        }
        
    }
    else newSize = size;       

    printRecords(students, newSize);

    printf("Enter the student you want to remove by entering his id.\n");
    scanf("%d", &remove_id);

    for (int index = 0; index<newSize; index++)
    {
        if (students[index].id == remove_id)
        {
            for (int j = index; j<newSize; j++)
            {
                if ((j+1) < newSize) students[j] = students[j+1];

                else
                {
                    newSize--;
                    printf("Student %d Removed.\n", remove_id);
                    printRecords(students, newSize);
                    break;
                }
            }
            break;
        }
        if (index+1 >= newSize) printf("No such records exists.\n");
    }


    free(students);
    
    return 0;
    
}

void addStudents(Student *students, int size, int start)
{
    printf("Enter in format [Student ID],[Name],[Course Number]\n");
    printf("\nCourse Numbers:\n1)Computer Science\n2)Software Engineering\n3)Artificial Intelligence\n4)Data Science\n5)Computer Engineering\n");
    
    for (int i = start; i<size; i++)
    {
        scanf("%d,%49[^,],%d", &students[i].id, students[i].name, &students[i].course);
        if (students[i].course < 1 || students[i].course > 5) 
        {
            students[i].course = 1;
        }
    }
}

void printRecords(Student *students, int size)
{
    printf("\n                  =====Student Records=====\n");
    printf("ID      |NAME                               |COURSE\n");
    for (int i = 0; i<size; i++)
    {
        printf("%-8d|%-35.35s|%s\n", students[i].id, students[i].name, courses[students[i].course-1]);
    }
}