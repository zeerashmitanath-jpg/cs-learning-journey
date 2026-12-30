#include<stdio.h>
int main()
{
int a,b;
printf("Enter a and b");
scanf("%d%d",&a,&b);
int *p1,*p2,temp;
p1=&a;
p2=&b;
temp=*p1;
*p1=*p2;
*p2=temp;
printf("After swapping \n");
printf("%d is a \n",a);
printf("%d is b \n",b);
return 0;
}
