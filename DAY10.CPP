#include<stdio.h>
#include<conio.h>
void main()
{
int r=0,c=0,no;
clrscr();
printf("Enter the no :");
scanf("%d",&no);
for(r=1;r<=no;r++)
{
	for(c=1;c<=r;c++)
	{
	printf("");
	}
	printf("\n");
	 }
	 for(r=no;r>=1;r--)
	 {
	 for(c=1;c<=r;c++)
	 {
	 printf("*");
	}
	printf("\n");
	 }

getch();
}