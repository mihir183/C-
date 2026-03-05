#include<stdio.h>
#include<conio.h>
void main()
{
int no1,no2,no3,ch;
clrscr();
gotoxy(14,2);
printf("------------------------------------------");
gotoxy(14,3);
printf("1 . Maximum between Two number");
gotoxy(14,4);
printf("2 . Maximum between Three number");
gotoxy(14,5);
printf("------------------------------------------");
gotoxy(14,6);
printf("Press 1 OR 2 Find Max no : ");
scanf("%d",&ch);
if(ch==1)
{
clrscr();
gotoxy(14,2);
printf("------------------------------------------");
gotoxy(14,4);
printf("Enter the First no  : ");
scanf("%d",&no1);
gotoxy(14,5);
printf("Enter the Second no : ");
scanf("%d",&no2);
gotoxy(14,7);
printf("------------------------------------------");
if(no1>no2)
{
 gotoxy(14,8);
 printf("Number %d is Greater than Number %d",no1,no2);

}
else{
 gotoxy(14,8);
 printf("Number %d is Greater than Number %d",no2,no1);
 }
  }
else if(ch==2)
{
clrscr();
gotoxy(14,2);
printf("------------------------------------------");
gotoxy(14,4);
printf("Enter the First no  : ");
scanf("%d",&no1);
gotoxy(14,5);
printf("Enter the Second no : ");
scanf("%d",&no2);
gotoxy(14,6);
printf("Enter the Third no  : ");
scanf("%d",&no3);
gotoxy(14,8);
printf("------------------------------------------");
if(no1>no2)
{
 gotoxy(14,9);
 printf("\nNumber %d is Greatest ",no1);

}
else if(no2>no3){
 gotoxy(14,9);
 printf("\nNumber %d is Greatest",no2);
 }
else{

 printf("\nNumber %d is Greatest.",no3);
}}
getch();
}

