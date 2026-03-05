/*

name : Mihir Vaghela..

#include <string.h>
#include<stdio.h>
#include<conio.h>
void main()
{
FILE *fp,*fp1;
3int add,m;
clrscr();
printf("Enter Any Text :");
scanf("%d",&add	);
fp=fopen("c:\\files\\Mihir.txt","w");
fprintf(fp,"%d",add);

fclose(fp);
fp=fopen("c:\\files\\Mihir.txt","r");
if(fp == NULL)
{
printf("Error!");
exit(1);
}
fscanf(fp,"%d",&add);
printf("Reading from a file..\n");
printf("Value stored in 'mihir.txt' is: %d",add);
fclose(fp);

fp1=fopen("c:\\files\\nayan.txt","w");
fprintf(fp1,"%d",add);
fclose(fp1);
getch();
}
  */
/*
04.24 8:08 PM
File handling operations
//Write to a text file using fprintf()

#include <stdio.h>
#include <stdlib.h>
#include <conio.h>
void main()
{
int number;
FILE *filename;
filename = fopen("C:\\files\\manish.txt","w");
if(filename == NULL)// aa file validation condition che agar file match nai thaye ane file na malti hoye means not matched path and file name then print Error...!
{
printf("Error...!");
exit(1);
}
number = 200;
printf("Writing to a text file\n");
fprintf(filename,"%d",number);
fclose(filename);
getch();
}   */

//to Read from a text file using fscanf()
/*
#include <stdio.h>
#include <stdlib.h>

int main()
{
int number;
FILE *filename;
filename = fopen("C:\\mihir.txt","r");
if(filename == NULL)
{
printf("Error!");
exit(1);
}
fscanf(filename,"%d",&number);
printf("Reading from a file..\n");
printf("Value stored in 'mihir.txt' is: %d",number);
fclose(filename);
return 0;
}             */
			   /*

// To print all the contents of the file
#include<stdio.h>
void main( )
{
FILE *fp ;
char ch ;
fp = fopen("c:\\manish123.txt","r") ;
while ( 1 )
{
ch = fgetc ( fp ) ;  //get all the characters from a file
if ( ch == EOF )
break ;
printf("%c",ch) ;
}
fclose (fp ) ;
getch();
}

//-----------------------------
//C fprintf() and fscanf()
//Printing a file Using fprintf()
#include <stdio.h>
void main(){
   FILE *fp;
clrscr();
   fp = fopen("c:\\manish.txt", "w");//opening file
   fprintf(fp, "\nHello Manish how are you
..??\nwhere are you right now...??");//writing data into file
   fclose(fp);//closing file
getch();
}

//Reading file using fscanf()

#include <stdio.h>
void main(){
   FILE *fp;
clrscr();
   char text[255];//creating char array to store data of file
   fp = fopen("c:\\manish.txt", "r");
   while(fscanf(fp, "%s", text)!=EOF){
   printf("%s ", text);
   }
   fclose(fp);
getch();
}

//To print employee data in a file

#include <stdio.h>
void main()
{
    FILE *fptr;
    int id;
    char name[30];
    float salary;
    fptr = fopen("c:\\employee.txt", "w+");/*  open for writing */
   /*	 if (fptr == NULL)
    {
	printf("File does not exists \n");
    }
    printf("Enter the id\n");
    scanf("%d", &id);
    fprintf(fptr, "Id= %d\n", id);
    printf("Enter the name \n");
    scanf("%s", name);
    fprintf(fptr, "Name= %s\n", name);
    printf("Enter the salary\n");
    scanf("%f", &salary);
    fprintf(fptr, "Salary= %.2f\n", salary);
    fclose(fptr);
getch();
}

*/
/*
#include<stdio.h>
#include<conio.h>
void main()
{
 FILE *fp;
 char ch;
 clrscr();
 fp=fopen("c:\\files\\getchar.txt","w");
 while ((ch = getchar()) != '\n')
 fprintf(fp,"%c",ch);
 fclose(fp);
getch();
}  */

#include<stdio.h>
#include<conio.h>
void main()
{
FILE *fp;
char name,add,ino,date;
int i;
char it[5],q[2],r[2],a[2];
clrscr();
fp=fopen("c:\\files\\Invoice.txt","w");
fprintf(fp,"==================================================");
printf("==================================================");
textattr(20);
gotoxy(23,2);
cprintf("INVOICE");
fprintf(fp,"\n\t\t\tINVOICE");
fprintf(fp,"\n==================================================");
printf("\n==================================================");
fprintf(fp,"\nName :");
printf("\nName :");
while((name = getchar()) != '\n')
fprintf(fp,"%c",name);
fprintf(fp,"\t\tAddress :");
printf("\t\t\tAddress :");
while((add = getchar()) != '\n')
fprintf(fp,"%c",add);
fprintf(fp,"\nInvoice no :");
printf("\nInvoice no :");
while((ino = getchar()) != '\n')
fprintf(fp,"%c",ino);
fprintf(fp,"\t\t\tDate :");
printf("\t\t\tDate :");
while((date = getchar()) != '\n')
fprintf(fp,"%c",date);
fprintf(fp,"\n==================================================");
fprintf(fp,"\nItem\t\tQty\t\tRate\t\tAmount");
fprintf(fp,"\n==================================================");
for(i=0;i<2;i++)
{
printf("Enter items :");
scanf("%s",&it[i]);
}
for(i=0;i<2;i++)
{
printf("%s",it[i]);
fprintf(fp,"%s\n",it[i]);
}

fclose(fp);
getch();
}
