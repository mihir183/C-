#include<stdio.h>
#include<conio.h>
void main()
{
int no,y;
float lt,amt,z=95.11;
clrscr();
printf("Enter the Liters :");
scanf("%f",&lt);
amt=z*lt;
for(no=1;no<=lt;no++)
{
for(y=0;y<=5000;y++)
{
gotoxy(15,12);
printf(" %d Liters",no);
}
}
gotoxy(15,14);
printf(" %.2f Amount",amt);
getch();
}
