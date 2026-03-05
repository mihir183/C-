#include<stdio.h>
#include<conio.h>
int factorial(int no);
void main()
{
int no,result,n;
ft:
clrscr();
printf("number:");
scanf("%d",&no);
result = factorial(no);
printf("fact of %d is %d.",no,result);
printf("\n\n###############################");
printf("\nDo you want again check (press 1):");
scanf("%d",&n);
switch(n)
{
case 1: goto ft;
default: printf("\nThhank for use my program ");
}
getch();
}
int factorial(int no)
{
	if(no>0)
	{
	 return no*factorial(no-1);
	}
	else
	{
	 return 1;
	}
}