#include<stdio.h>
#include<conio.h>
#include<dos.h>
void main()
{
clrscr();
sound(123);
printf("Hello");
getch();
nosound();
gotoxy(35,1);
sound(145);
printf("My");
getch();
nosound();
gotoxy(70,1);
sound(155);
printf("Name is");
getch();
nosound();

gotoxy(70,12);
sound(175);
printf("Mihir");
getch();
nosound();
gotoxy(70,25);
sound(195);
printf("Vaghela");
getch();
nosound();

gotoxy(35,25);
sound(210);
printf("");
getch();
nosound();
gotoxy(1,25);
sound(235);
printf("How r");
getch();
nosound();
gotoxy(1,12);
sound(255);
printf("U?");
getch();
nosound();

clrscr();
sound(199);
gotoxy(22,13);
printf("Hello My Name Is Mihir Vaghela How r U?");
getch();
nosound();
}