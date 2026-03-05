#include<stdio.h>
#include<conio.h>
#include<string.h>
void main()
{
char name[5][50],t[50];
int r=0,c=0;
printf("Enter 5 Names");
for(r=0;r<=4;r++)
{
gets(name[r]);
}
for(r=0;r<=3;r++)
{
for(c=r+1;c<=4;c++)
{
if(strcmp(name[r],name[c])>0)
{strcpy(t,name[r]);
 strcpy(name[r],name[c]);
 strcpy(name[c],t);  }
 }
}
for(r=0;r<=4;r++)
{
 puts(name[r]);
}
getch();
}