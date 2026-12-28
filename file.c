#include <stdio.h>
#include "file.h"
void savestudents(struct student s[],int count)
{
    FILE *fp=fopen("student.dat","wb");
    if(fp==NULL)
    {
        printf("file opening error ");
        return;
    }
    fwrite(s,sizeof(struct student),count,fp);
    fclose(fp);
}

int loadstudents(struct student s[])
{
FILE *fp=fopen("student.dat","rb");
if(fp==NULL)
{
    return 0;
}
int count=fread(s,sizeof(struct student),100,fp);
fclose(fp);
return count;
}