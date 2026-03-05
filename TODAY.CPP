#include<stdio.h>
#include<conio.h>
void main()
{
clrscr();
printf("Sum   - '+'");
printf("\nMin   - '-'");
printf("\nMulti - '*'");
printf("\nDiv   - '/'");
printf("\nMod   - '%'");
gotoxy(20,1);
printf("no1 =%d",20);
gotoxy(20,2);
printf("no2 =%d",10);
gotoxy(15,7);
printf("-----------------------------------------------");
gotoxy(33,8);
printf("Calculation");
gotoxy(15,9);
printf("-----------------------------------------------");
gotoxy(29,10);
printf("Addition is = %d",20+10);
gotoxy(26,12);
printf("Subtraction is = %d",20-10);
gotoxy(24,14);
printf("Multipication is = %d",20*10);
gotoxy(29,16);
printf("Division is = %d",20/10);
gotoxy(29,18);
printf("Remender is = %d",20%10);

getch();
}