#include<stdio.h>
int main()
{
int major_marks,minor_marks,sec_marks,mdc_marks,vac_marks;
printf("Enter major_marks,minor_marks,sec_marks,mdc_marks,vac_marks:");
scanf("%d%d%d%d%d",&major_marks,&minor_marks,&sec_marks,&mdc_marks,&vac_marks);
float avg_marks;
avg_marks=(major_marks+minor_marks+sec_marks+mdc_marks+vac_marks)/5;
printf("%f is avg_marks",avg_marks);
return 0;
}

