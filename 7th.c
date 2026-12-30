#include<stdio.h>
int main()
{
int a,b=1,c,i=1,n;
printf("Enter the value of n:");
scanf("%d",&n);
while(i<=n)
{
printf("%d \n",a);
c=a+b;
a=b;
b=c;
i++;
}
return 0;
}

