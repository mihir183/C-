//wcp to print no 1 to n.
/*
#include<stdio.h>
#include<conio.h>
void main()
{
int n,i=1;
clrscr();
printf("Enter the no : ");
scanf("%d",&n);
while(i<=n)
{
 printf("%d ",i);
 i++;
}
getch();
} */

//wcp to print no n to 1.
/*
#include<stdio.h>
#include<conio.h>
void main()
{
int n,i;
clrscr();
printf("Enter the no : ");
scanf("%d",&n);
i=n;
while(i>=1)
{
 printf("%d ",i);
 i--;
}
getch();
} */

//wcp to print all alphabet a to z.
/*
#include<stdio.h>
#include<conio.h>
void main()
{
int n,i=97;
clrscr();
while(i<=122)
{
 printf("%c ",i);
 i++;
}
getch();
}  */

//wcp to print all even no from 1 to 100.
/*
#include<stdio.h>
#include<conio.h>
void main()
{
int n=2;
clrscr();
while(n<=100 )
{
 if(n%2==0)
 {
 printf("%d ",n);
 }
 n++;
}
getch();
} */

//wcp to print all Odd no from 1 to 100.
/*
#include<stdio.h>
#include<conio.h>
void main()
{
int n=1;
clrscr();
while(n<=100 )
{
 if(n%2==1)
 {
 printf("%d ",n);
 }
 n++;
}
getch();
}  */

//wcp to print Sum of 1 to n.
#include<stdio.h>
#include<conio.h>
void main()
{
int n,i=1,tot=0;
clrscr();
printf("Enter the no : ");
scanf("%d",&n);
while(i<=n)
{
 tot=tot+i;
 i++;
}
printf("Total of 1 to %d is : %d",n,tot);
getch();
}