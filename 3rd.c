
#include<stdio.h>
struct student
{
int roll;
char name[50];
float marks;
};
int main()
{
struct student s1={1,"Nobita",70.0};
printf("%d%s%f \n",s1.roll,s1.name,s1.marks);
struct student s2={2,"Gian",76.7};
printf("%d%s%f \n",s2.roll,s2.name,s2.marks);
struct student s3={3,"Sunio",86.9};
printf("%d%s%f \n",s3.roll,s3.name,s3.marks);
return 0;
}
