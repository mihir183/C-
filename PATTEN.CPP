#include<stdio.h>
#include<conio.h>
void main()
{
int r,c,j,no;
clrscr();
printf("Enter the No:");
scanf("%d",&no);
for(r=1;r<=no;r++)
{
for(c=1;c<=r;c++)
{
 printf("%c",r+64);
 getch();

}
printf("\n");
}

for(r=no;r>=1;r--)
{
for(c=1;c<=r;c++)
{
 printf("");
}
printf("\n");
}
getch();
}