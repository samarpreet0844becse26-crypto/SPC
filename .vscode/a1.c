#include <stdio.h>
int main()
{

char name[99], grade;
double ms,bp,total;

scanf("%s",name);
scanf(" %c",&grade);
scanf("%lf",&ms);
scanf("%lf",&bp);


bp = (ms*10)/100;
total = ms + bp;

printf("Employee Name: %s\nGrade: %c\nBonus Amount: %.2lf\nTotal Salary: %2.lf",name,grade,bp,total);

    return 0;
}