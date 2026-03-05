#include<stdio.h>
#include<conio.h>
union emp
{
  int id;
  char name[25];
  char dep[25];
};
union emp read()
{
  union emp s1;
  printf("\nID :");
  scanf("%d",&s1.id);
  printf("\nName :");
  scanf("%s",&s1.name);
  printf("\nDep :");
  scanf("%s",&s1.dep);
  return s1;
}
void display(union emp s1)
{
  printf("\n%d %s %s",s1.id,s1.name,s1.dep);

}
void main()
{
union emp s[2];
int i;
clrscr();
for(i=0;i<2;i++)
{
s[i]=read();
}
for(i=0;i<2;i++)
{
display(s[i]);
}
getch();
}