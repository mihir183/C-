#include<stdio.h>
#include<conio.h>
void main()
{
int x=0,y=1,z,ch;
clrscr();
scanf("%d",&ch);
printf("%d %d ",x,y);
for(z=1;z<ch;z++)
{
	z=x+y;
	printf(" %d",z);
	x=y;
	y=z;
}
getch();
}