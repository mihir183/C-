#include<stdio.h>
#include<conio.h>
void main()
{int n1[3][3],n2[3][3],n3[3][3],r,c;
 clrscr();
 printf("array  1");
 for(r=0;r<=2;r++)
 {
  for(c=0;c<=2;c++)
  {
   scanf("%d",&n1[r][c]);
  }
  }
 printf("array  2");
 for(r=0;r<=2;r++)
 {
  for(c=0;c<=2;c++)
  {
   scanf("%d",&n2[r][c]);
  }
  }
  for(r=0;r<=2;r++)
 {
  for(c=0;c<=2;c++)
  {
  n3[r][c]=n1[r][c]+n2[r][c];
  }
  }
  clrscr();
  for(r=0;r<=2;r++)
  {

  for(c=0;c<=2;c++)
  {
  gotoxy(c+1,r+1);
  printf("%d",n1[r][c]);
    gotoxy(c+15,r+1);
  printf("%d",n2[r][c]);
    gotoxy(c+25,r+1);
  printf("%d",n3[r][c]);
  }
  }
  gotoxy(10,2);
  printf("+");
  gotoxy(20,2);
  printf("=");
getch();
}