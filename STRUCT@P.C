#include<stdio.h>
#include<conio.h>
struct book
{
  int id;
  char name[25];
  int price;

};
void main()
{
struct book b1,*p;
clrscr();
p=&b1;
printf("\nID :");
scanf("%d",&p->id);
printf("\nName :");
scanf("%s",&p->name);
printf("\nPrice :");
scanf("%d",&p->price);
printf("");

printf("\n%d %s %d",p->id,p->name,p->price);
getch();
}