#include<stdio.h>
#include<conio.h>
void main()
{
int i;
clrscr();
printf("Enter Number");
scanf("%d",&i);
if(i>0)
{
	printf("Number is positive:%d",i);
}
else
{
printf("Number is negative:%d",i);
}

getch();
}