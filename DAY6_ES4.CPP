#include<stdio.h>
#include<conio.h>
void main()
{
int year;
clrscr();
printf("Enter the number");
scanf("%d",&year);
if((year%4==0) && (year%400==0)||(year%100!=0))
{
printf("leap year:%d",year);
}
else
{
printf("not leap year:%d",year);
}
getch();
}