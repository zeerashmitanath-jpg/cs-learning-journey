#include<stdio.h>
int main()
{
int numbers[5],i;
printf("Enter 5 numbers");
for(i=0;i<5;i++)
{
scanf("%d",&numbers[i]);
}
printf("The numbers");
for(i=0;i<5;i++)
{
printf("%d is numbers[i] \n",numbers[i],i);
}
return 0;
}
