#include<stdio.h>
#include<conio.h>
void main()
{
int i;
clrscr();
printf("Enter Number");
scanf("%d",&i);
if(i%2==0)
{
	printf("Number is Even:%d",i);
}
else
{
printf("Number is odd:%d",i);
}

getch();
}