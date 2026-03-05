#include<stdio.h>
#include<conio.h>
#include<dos.h>
void main()
{
int i;
char mi;
clrscr();
for(i=150;i<=255;i++)
{
 sound(i);
 printf("%c",mi++);
 delay(100);
 nosound();

}
getch();
}