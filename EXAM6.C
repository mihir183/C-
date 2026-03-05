//.....
#include<stdio.h>
#include<conio.h>
void read();
void display();
void read(int *a,int n)
{
 int i;
 for(i=0;i<n;i++)
 {
  printf("Enter no :");
  scanf("%d",&a[i]);
 }
}
void display(int *a,int n)
{
 int i;
 for(i=0;i<n;i++)
 {
  printf("\n%d ",*(a+i));
 }

}
void main()
{
 int mi[10],n;
 clrscr();
 printf("\n How many do you record :");
 scanf("%d",&n);
 read(mi,n);
 display(mi,n);
 getch();
}