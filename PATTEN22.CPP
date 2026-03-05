#include<stdio.h>
#include<conio.h>
void main()
{
int r,c,no,p,j;
clrscr();
printf("number:");
scanf("%d",&no);
j=no;
for(r=1;r<=no;r++)
{
	for(c=1;c<=j;c++)
	{
	 printf(" ");
	 }
   j--;


	for(p=1;p<=r;p++)
	{
	 printf(" ");
	 }
	printf("\n");
    }
getch();
}