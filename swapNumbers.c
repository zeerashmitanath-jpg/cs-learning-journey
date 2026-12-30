#include<stdio.h>
int main()
{
int a,b;
printf("Enter the values of a and b");
scanf("%d%d",&a,&b);
int *p1,*p2,temp;
p1=&a;
p2=&b;
temp=*p1;
*p1=*p2;
*p2=temp;
printf("After swapping");
printf("%d is a",a);
printf("%d is b",b);
return 0;
}

