#include<stdio.h>
#include<conio.h>
#include<stdlib.h>
struct student
{
int id;
char name[20];
float per;
};
void main()
{
 struct student s[2];
 int i;
 clrscr();
 for(i=0;i<2;i++)
 {
  printf("\nID :");
  scanf("%d",&s[i].id);
  printf("\nName :");
  scanf("%s",&s[i].name);
  printf("\nPer :");
  scanf("%f",&s[i].per);
 }

 for(i=0;i<2;i++)
 {
  printf("\n%d %s %f",s[i].id,s[i].name,s[i].per);
 }

getch();
}