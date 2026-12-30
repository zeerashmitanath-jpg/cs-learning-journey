#include<stdio.h>
int main()
{
int a,i,j;
printf("Enter a two digit integer a");
scanf("%d",&a);
i=a/10;
j=a%10;
int sum,product;
sum=i+j;
product=i*j;
printf("%d is sum \n",sum);
printf("%d is product \n",product);
return 0;
}
