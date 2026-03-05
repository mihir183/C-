/*#include<stdio.h>
#include<conio.h>
void  read(int a[10],int n);
void  read(int a[10],int n)
{
 int i;
 for(i=0;i<n;i++)
 {
  printf("Element :");
  scanf("%d",&a[i]);
 }
}
void  print(int *a,int n);
void  print(int *a,int n)

{
 int i;
 for(i=0;i<n;i++)
 {
  printf("\nElement here :");
  printf("%d ",*(a+i));
 }
}

void main()
{
int mi[20],n;
clrscr();
printf("Enter no :");
scanf("%d",&n);
read(mi,n);
print(mi,n);
getch();
}  */

#include<stdio.h>
#include<conio.h>
int STRLEN(char *a)
{
 int c=0;
 while(*a!='\0')
 {
  c++;
  a++;
 }
 return c;
}
int words(char *a)
{
 int w=1;
 while(*a!='\0')
 {
  if(*a == ' ' && *(a+1)!= ' ')
  {
  w++;
  }
  a++;
 }
 return w;
}
void main()
{
char arr[100];
int cont,word;
clrscr();
gets(arr);
cont=STRLEN(arr);
printf("Lenth of String is : %d",cont);
word=words(arr);
printf("Word is in string is : %d",word);
getch();
}

//concet two string in one string.......
/*
#include<stdio.h>
#include<conio.h>
void main()
{
char s1[20],s2[20],s3[20];
char *a1,*a2,*a3;
clrscr();
a1=&s1;
a2=&s2;
a3=&s3;
printf("Enter string 1 :");
gets(a1);
printf("Enter string 2 :");
gets(a2);
//a3=NULL;
while(*a1!='\0')
{
 *a3=*a1;
 a1++;
 a3++;
}
while(*a2!='\0')
{
 *a3=*a2;
 a2++;
 a3++;
}
 *a3='\0';
 printf("String 3 is :");
puts(s3);
getch();
}
  */

//count Upper case and Lower case
/*
#include<stdio.h>
#include<conio.h>
void main()
{
char s1[100],*p1;
int un=0,ln=0;
clrscr();
printf("Enter string :");
gets(s1);
p1=&s1;
while(*p1!='\0')
{
  if(*p1 > 'A' && *p1 < 'Z')
  {
   un++;                         //Conut upper and lower..........
  }
  if(*p1 > 'a' && *p1 < 'z')
  {
   ln++;
  }
  p1++;
}
printf("String is :");
puts(s1);
printf("\nUpper case is :%d",un);
printf("\nLower case is :%d",ln);
getch();
} */

//SEEK_SET..........
 /*
#include<stdio.h>
#include<conio.h>
void main()
{
FILE *fp;
clrscr();
fp=fopen("c:\\files\\set.txt","w");
fputs("This is set",fp);
fseek(fp,8,SEEK_SET);
fputs("Yash",fp);

fclose(fp);
getch();
}  */