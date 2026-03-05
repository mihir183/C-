#include<string.h>
#include<stdio.h>
#include<conio.h>
void Progress_bar();
void Login_id(char us[10],char pw[10]);
void Login_id(char us[10],char pw[10])
{
 if(strcmp(us,"Mihir")==0 && strcmp(pw,"12ka4")==0)
 {
  Progress_bar();
 }
 else
 {
  gotoxy(25,13);
  printf("Your Values is wrong....!");
 }
}
void Progress_bar()
{
 int x,y;
   for(x=23;x<=60;x++)
  {
   gotoxy(x,12.5);
   printf("²");
  }
   for(x=23;x<=60;x++)
   {
	for(y=0;y<=5000;y++)
	{
	 gotoxy(x,12.5);
	 printf("³");
	}
   }
}
void main()
{
char username[10],password[10],ch;
go:
clrscr();
gotoxy(20,1);
printf("--------------------------------------------");
gotoxy(20,3);
printf("Enter Username :");
scanf("%s",&username);
gotoxy(20,5);
printf("Enter Password :");
scanf("%s",&password);
gotoxy(20,7);
printf("--------------------------------------------");
gotoxy(26,9);
printf("Are you sure (y/n) : ");
scanf(" %c",&ch);
switch(ch)
{
	case 'y':
	{
	Login_id(username,password);
	break;
	}
	case 'n':
	{
	goto go;
	}
	default:
	{
	printf("Invalid Number..");
	}
}
getch();
}