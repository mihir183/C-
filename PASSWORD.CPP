#include <string.h>
#include <stdio.h>
#include<conio.h>
void main()
{
char x='*',pwd[25];
int y;
clrscr();
gotoxy(8,12);
printf("Enter Password :");
for(int i=24;i<31;i++)
{
 for(y=0;y<=5000;y++)
 {
 scanf(" %s",pwd);
 gotoxy(i,12);
 printf("%c",x);
}
getch();
}