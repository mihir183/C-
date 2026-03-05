//Dynamic memory allocation with calloc and relloc.........
#include<stdio.h>
#include<conio.h>
void main()
{
int n,i,*a;
clrscr();
printf("Do want record :");
scanf("%d",&n);
a=(int *)calloc(n,sizeof(int));
if(a==NULL)
{
 printf("Error");
}
else
{
printf("Enter element :");
for(i=0;i<n;i++)
{
 scanf("%d",&a[i]);
}
printf("\nElement is here :");
for(i=0;i<n;i++)
{
 printf("%d ",a[i]);
}
 }

printf("Do want Re frecord :");
scanf("%d",&n);
a=(int *)calloc(a,n,sizeof(int));
if(a==NULL)
{
 printf("Error");
}
else
{
printf("Enter element :");
for(i=0;i<n;i++)
{
 scanf("%d",&a[i]);
}
printf("\nElement is here :");
for(i=0;i<n;i++)
{
 printf("%d ",a[i]);
}
 }

getch();
}