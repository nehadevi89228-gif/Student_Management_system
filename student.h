#ifndef STUDENT_H
#define STUDENT_H
struct student
{
    char name[50];
    char course[30];
    int roll;
    float marks;
};
void addstudent(struct student s[],int *count);
void viewstudent(struct student s[],int count);
void searchstudent(struct student s[],int count);
void deletestudent(struct student s[],int *count);
void updatestudent(struct student s[],int count);
#endif
