//Pointer  of Array...........................................
#include<stdio.h>
#include<conio.h>
void main()
{
 int mi[2][3]={1,2,3,4,5,6};
 int i;
 int (*pmi)[3];

 clrscr();
 pmi=mi;
 for(i=0;i<3;i++)
 {
  printf("%d ",(*pmi)[i]);
 }
  pmi++;
  printf("\n");
 for(i=0;i<3;i++)
 {
  printf("%d ",(*pmi)[i]);
 }

 getch();
}