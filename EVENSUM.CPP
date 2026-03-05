#include<stdio.h>
#include<conio.h>
void main()
{
int stno,eno,tot=0;
clrscr();
printf("stno:");
scanf("%d",&stno);
printf("eno:");
scanf("%d",&eno);
for(stno=0;stno<=eno;stno+=2)
{



 tot=tot+stno;
}
printf("Total of even no is  : %d",tot);
getch();
}