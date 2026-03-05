#include<stdio.h>
#include<conio.h>
int Palindrom(int n)
{
 int p,rem,sv=0;
 p=n;
 while(n>0)
 {rem=n%10;
 sv=sv*10+rem;
 n=n/10;}
 if(p==sv)
 {
  return 1;
 }
 else
 {
  return 0;
 }
}
void main()
{
int n,result;
clrscr();
printf("Enter the Number :");
scanf("%d",&n);
if(Palindrom(n))
{printf("\n%d is Palindrom Number.",n);}
else
{printf("\n%d is Not Palindrom Number.",n);}
getch();
}