#include<stdio.h>
#include<conio.h>
void main()
{
int week;
clrscr();
printf("enter the no(1-7)");
scanf("%d",&week);
if(week == 1)
{
	printf("Monday");
}
else if(week == 2)
{
	printf("tuesday");
}
else if(week == 3)
{
	printf("wednesday");
}
else if(week == 4)
{
	printf("Thusday");
}
else if(week == 5)
{
	printf("Friday");
}
else if(week == 6)
{
	printf("Saturday");
}
else if(week == 7)
{
	printf("Sunday");
}
else
{
printf("\n Invalid input! plese enter no :");
}

getch();
}