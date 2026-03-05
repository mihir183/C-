#include<stdio.h>
#include<conio.h>
void main()
{
int n,i,*a;
clrscr();
printf("\nEnter no :");
scanf("%d",&n);
a=(int *)malloc(n*sizeof(int));
printf("\nEnter no :");
for(i=0;i<n;i++)
{
 scanf("%d",&a[i]);
}
printf("\nElement is here :");
for(i=0;i<n;i++)
{
 printf("%d ",a[i]);
}

printf("\nEnter no again :");
scanf("%d",&n);
a=(int *)realloc(a,n*sizeof(int));
printf("\nEnter no :");
for(i=0;i<n;i++)
{
 scanf("%d",&a[i]);
}
printf("\nElement is here :");
for(i=0;i<n;i++)
{
 printf("%d ",a[i]);
}
getch();
}