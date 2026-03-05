/*
#include<stdio.h>
#include<conio.h>
void main()
{
int m,v;
clrscr();
for(m=1;m<=5;m++)
{                        //    1
for(v=1;v<=m;v++)        //    12
{                        //    123
printf("%d",v);          //    1234
}                        //    12345
printf(" \n");
}
getch();
} */

/*
#include<stdio.h>
#include<conio.h>
void main()
{
int m,v;
clrscr();
for(m=1;m<=5;m++)    //  *
{                    //  **
for(v=1;v<=m;v++)    //  ***
{                    //  ****
printf("*");
}
printf(" \n");
}
getch();
}  */

/*
#include<stdio.h>
#include<conio.h>
void main()
{
int m,v;
clrscr();            //   *****
for(m=10;m>=1;m--)   //   ****
{                    //   ***
for(v=1;v<=m;v++)    //   **
{                    //   *
printf("*");
}
printf(" \n");
}
getch();
}   */

/*
#include<stdio.h>
#include<conio.h>
void main()
{
int m,v;
clrscr();                //    1
for(m=1;m<=10;m++)       //    11
{                        //    111
for(v=1;v<=m;v++)        //    1111
{                        //    11111
printf("1");
}
printf(" \n");
}
getch();
}  */

/*
#include<stdio.h>
#include<conio.h>
void main()
{
int m,v;
clrscr();
for(m=1;m<=10;m++)      //     1
{                       //     22
for(v=1;v<=m;v++)       //     333
{                       //     4444
printf("%d",m);         //     55555
}
printf(" \n");
}
getch();
} */

/*
#include<stdio.h>
#include<conio.h>
void main()
{
int m,v;
clrscr();
for(m=5;m>=1;m--)     //    55555
{                     //    4444
for(v=1;v<=m;v++)     //    333
{                     //    22
printf("%d",m);       //    1
}
printf(" \n");
}
getch();
}  */

#include<stdio.h>
#include<conio.h>
void main()
{
int m,v;
clrscr();
for(m=1;m<=10;m++)
{
for(v=1;v<=m;v++)
{
printf("%d",m);
m++;
}
printf(" \n");
}
getch();
}