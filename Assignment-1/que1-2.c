/*Create array of employees and search employee by
empid
name*/

#include <stdio.h>
#include <string.h>

#define SIZE 5

// Employee structure
struct Employee
{
    int empid;
    char name[20];
};

int search_by_id(struct Employee emp[], int id);
int search_by_name(struct Employee emp[], char key_name[]);

int main()
{
    struct Employee emp[SIZE] = {
        {101, "Mansi"},
        {102, "Rohan"},
        {103, "Priya"},
        {104, "Amit"},
        {105, "Sneha"}};

    int choice;
    printf("Search Employee By:\n1. EmpID\n2. Name\nEnter choice: ");
    scanf("%d", &choice);

    if (choice == 1)
    {
        int id;
        printf("Enter Employee ID to search: ");
        scanf("%d", &id);

        int index = search_by_id(emp, id);
        if (index == -1)
            printf("Employee ID Not Found!\n");
        else
            printf("Employee Found: ID=%d  Name=%s\n", emp[index].empid, emp[index].name);
    }
    else if (choice == 2)
    {
        char search_name[20];
        printf("Enter Employee Name to search: ");
        scanf("%s", search_name);

        int index = search_by_name(emp, search_name);
        if (index == -1)
            printf("Employee Name Not Found!\n");
        else
            printf("Employee Found: ID=%d  Name=%s\n", emp[index].empid, emp[index].name);
    }
    else
    {
        printf("Invalid Choice!\n");
    }

    return 0;
}

// Search employee by ID
int search_by_id(struct Employee emp[], int id)
{
    for (int i = 0; i < SIZE; i++)
    {
        if (emp[i].empid == id)
            return i;
    }
    return -1; // Not found
}

// Search employee by Name
int search_by_name(struct Employee emp[], char key_name[])
{
    for (int i = 0; i < SIZE; i++)
    {
        if (strcmp(emp[i].name, key_name) == 0) // string comparison
            return i;
    }
    return -1; // Not found
}
