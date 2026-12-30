#include<stdio.h>
void swap(int *p1,int *p2);
int main()
{
int a,b;
printf("Enter a and b:");
scanf("%d%d",&a,&b);
int *p1,*p2,temp;
*p1=&a;
*p2=&b;
temp=*p1;
*p1=*p2;
*p2=temp;
swap(*p1,*p2);
return 0;
}
void swap(int *p1,int *p2)
{
printf("After swapping");
printf("%d is a",a);
printf("d is b",b);
}

