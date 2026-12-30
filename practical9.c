#include<stdio.h>
int main()
{
int a=0,b=1,c,i=1,n;
printf("Enter the no of terms n");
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
