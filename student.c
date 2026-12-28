#include <stdio.h>
#include "student.h"
#include "file.h"


void addstudent(struct student s[],int *count)
{
    int roll, i;

    printf("\nEnter name: ");
    scanf(" %49[^\n]", s[*count].name);
    while(s[*count].roll <= 0)
{
    printf("Invalid roll number! Enter positive number: ");
    scanf("%d", &s[*count].roll);
}

   printf("Enter Roll: ");

if(scanf("%d", &roll) != 1)
{
    printf("\nInvalid input! Please enter numbers only.\n");

    while(getchar() != '\n');

    return;
}
    for(i = 0; i < *count; i++)
    {
        if(s[i].roll == roll)
        {
            printf("\nRoll Number Already Exists!\n");
            return;
        }
    }

    s[*count].roll = roll;

    printf("Enter Course: ");
    scanf(" %29[^\n]", s[*count].course);

    printf("Enter marks (0-100): ");
scanf("%f", &s[*count].marks);

while(s[*count].marks < 0 || s[*count].marks > 100)
{
    printf("Invalid marks! Enter again (0-100): ");
    scanf("%f", &s[*count].marks);
}

    (*count)++;

    savestudents(s, *count);

    printf("\nStudent Added Successfully!\n");
}



   



   void viewstudent(struct student s[],int count)
   {
    int i;
    if(count==0)
    {
        printf("\n No student record found\n");
        return;
    }
    for(i=0;i<count;i++)
    {
        printf("\n student %d\n",i+1);
        printf("name: %s\n",s[i].name);
        printf("roll: %d\n",s[i].roll);
        printf("course: %s\n",s[i].course);
        printf("marks: %f\n",s[i].marks);
    }
    }


    void searchstudent(struct student s[],int count)
    {
        int roll,i,found=0;
        printf("\n Enter roll to search:");
        scanf("%d",&roll);
        for(i=0;i<count;i++)
        {
            if(s[i].roll == roll)
            {
                printf("\n student found \n");
                printf("name: %s\n",s[i].name);
                printf("roll: %d\n",s[i].roll);
                printf("course: %s\n",s[i].course);
                printf("marks: %f\n",s[i].marks);
                found=1;
                break;
            }
        }
    }



    void deletestudent(struct student s[],int *count)
    {
        int roll,i,j,found=0;
        printf("\n Enter the roll no to delete: ");
        scanf("%d",&roll);

        for(i=0;i<*count;i++)
        {
            if(s[i].roll == roll)
            {
                found=1;
                for(j=i;j<*count-1;j++)
                {
                    s[j]=s[j+1];
                }
                (*count)--;
                savestudents(s,*count);
                printf("\n student deleted successfully \n");
                break;
            }
        }
        if(found==0)
        {
            printf("\n student not founded \n");
        }
    }



    void updatestudent(struct student s[], int count)
    {
        int roll,i,found=0;
        printf("\n Enter the roll number to update student details: ");
        scanf("%d",&roll);
        for(i=0;i<count;i++)
        {
            if(s[i].roll == roll)
            {
                found=1;
                printf("\n New name : ");
                scanf(" %49[^\n]", s[i].name);
                printf("\n new course: ");
                scanf(" %29[^\n]", s[i].course);
               printf("\n New marks (0-100): ");
               scanf("%f", &s[i].marks);

               while(s[i].marks < 0 || s[i].marks > 100)
{
               printf("\n Invalid marks! Enter again (0-100): ");
               scanf("%f", &s[i].marks);
}
                savestudents(s,count);
                printf("\n STUDENT UPDATED SUCCESSFULLY: ");
                break;

            }
        }
        if(found==0)
        {
            printf("\n STUDENT NOT FOUND: ");
        }
    }




   