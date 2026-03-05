#include<stdio.h>
#include<conio.h>
struct book
{
 int id;
 char name[25];
 char author[25];
 char pub[25];
}s[3];
void read(int n)
{
 int i;
 for(i=0;i<n;i++)
 {
  printf("id :");
  scanf("%d",&s[i].id);
  printf("\nname :");
  scanf("%s",&s[i].name);
  printf("\nAuthor  :");
  scanf("%s",&s[i].author);
  printf("\npublisher :");
  scanf("%s",&s[i].pub);
  }
}
void display(int n)
{
int i;
for(i=0;i<n;i++)
{
 printf("\n%d %s %s %s",s[i].id,s[i].name,s[i].author,s[i].pub);
}
}
void main()
{
int n;
clrscr();
printf("Enter no:");
scanf("%d",&n);
read(n);
display(n);
getch();
}