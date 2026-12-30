#include<stdio.h>
int main()
{
int n,digit,sum=0,product=1;
printf("Enter an integer n:");
scanf("%d",&n);
while(n>0)
{
digit=n%10;
sum=sum+digit;
product=product*digit;
n=n/10;
}
printf("%d is sum \n",sum);
printf("%d is product \n",product);
return 0;
}
