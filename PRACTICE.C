/*#include <string.h>
#include<stdio.h>
#include<conio.h>
#include<stdlib.h>
void main()
{
FILE *fp,*fp1,*fp2;
int i,n=1,flag,m;
clrscr();

fp=fopen("c:\\files\\all.txt","w");
	for(i=1;i<=10;i++)
	{
	 scanf(" %d ",&n);
	 fprintf(fp,"%d ",n);
	}
fclose(fp);
fp=fopen("c:\\files\\all.txt","r");
fp1=fopen("c:\\files\\odd.txt","w");
fp2=fopen("c:\\files\\even.txt","w");
while((n=getw(fp))!=EOF)
if(n%2==0)
{
 fprintf(fp2,"%d",n);
}
else
{
 fprintf(fp1,"%d",n);
}
fclose(fp1);
fclose(fp2);
getch();
} */
