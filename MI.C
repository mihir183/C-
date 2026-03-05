#include<stdio.h>
#include<conio.h>
void main()
{
int n,*a,i;
clrscr();
printf("\nEnter the number :");
scanf("%d",&n);
a=(int *)malloc(n*sizeof(int));
printf("Enter Element :");
for(i=0;i<n;i++)
{
printf("Element %d",i);
scanf("%d",&a[i]);
}
printf("\nElement is here :");
for(i=0;i<n;i++)
{
printf("%d\n",a[i]);
}
getch();
}

