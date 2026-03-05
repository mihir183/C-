#include<stdio.h>
#include<conio.h>
void main()
{
 int hh=0,mm=0,ss=60;
 clrscr();
 printf("Enter the Second :");
 scanf("%d",&ss);
 hh=ss/3600;
 mm=ss%3600/60;
 ss=ss%3600%60%60;
	printf("HH:MM:SS");
	printf("\n %d:%d:%d",hh,mm,ss);

 getch();
}