#include<stdio.h>
#include<conio.h>
struct emp
{
  int id;
  char name[25];
  char dep[25];
};
struct emp read()
{
  struct emp s1;
  printf("\nID :");
  scanf("%d",&s1.id);
  printf("\nName :");
  scanf("%s",&s1.name);
  printf("\nDep :");
  scanf("%s",&s1.dep);
  return s1;
}
void display(struct emp s1)
{
  printf("\n%d %s %s",s1.id,s1.name,s1.dep);

}
void main()
{
struct emp s[2];
int i;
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