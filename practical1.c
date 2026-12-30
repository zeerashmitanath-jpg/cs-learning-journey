#include<stdio.h>
int main()
{
int a,i,j;
printf("Enter the value of a");
scanf("%d", &a);
i=a/10;
j=a%10;
int sum,product;
sum=i+j;
product=i*j;
printf("%d is sum",sum);
printf("%d is product",product);
return 0;
}
