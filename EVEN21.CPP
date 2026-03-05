#include<stdio.h>
#include<conio.h>
void main()
{
int stno=0,eno=0,tot=0;
clrscr();
printf("enter the number:");
scanf("%d",&stno);
printf("enter the number:");
scanf("%d",&eno);
for(stno=2;stno<=eno;stno++)
{
if(stno%2==0)
{
tot=tot+stno;
stno++;
clrscr();
}
printf("Total is %d ",tot);
}
getch();
}