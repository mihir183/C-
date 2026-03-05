#include<stdio.h>
#include<conio.h>
void main()
{
int a,b,tot=0;
clrscr();
for(a=1;a<=10;a++)
{
	for(b=1;a<=b;b++)
	{
	 tot=a*b;
	 printf("%d*%d=%d",a,b,tot);
	 printf("\n");
	}

	gotoxy(10,1);
	printf("\n\b");
      }
getch();
}