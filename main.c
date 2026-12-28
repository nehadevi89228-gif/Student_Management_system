#include <stdio.h>
#include "student.h"
#include "file.h"
int main()
{
    struct student s[100];

    int count = loadstudents(s);
    int choice;

    do
    {
        printf("\n===== STUDENT MANAGEMENT SYSTEM =====\n");

        printf("\n1. Add Student");
        printf("\n2. View Student");
        printf("\n3. Search Student");
        printf("\n4. Delete Student");
        printf("\n5. Update Student");
        printf("\n6. Exit");

        printf("\nEnter your choice: ");

if(scanf("%d", &choice) != 1)
{
    printf("\nInvalid input! Please enter a number.\n");

    while(getchar() != '\n');

    continue;
}

        switch(choice)
        {
            case 1:
                if(count < 100)
                    addstudent(s, &count);
                else
                    printf("\nStudent limit full!\n");
                break;

            case 2:
                viewstudent(s, count);
                break;

            case 3:
                searchstudent(s, count);
                break;

            case 4:
                deletestudent(s, &count);
                break;

            case 5:
                updatestudent(s, count);
                break;

            case 6:
                printf("\nExiting... Thank you!\n");
                break;

            default:
                printf("\nInvalid choice!\n");
        }

    } while(choice != 6);

    return 0;
}