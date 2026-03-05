#include<stdio.h>
#include<conio.h>
#include<string.h>
void login(char username[25],char password[25])
{
  int i,x,y;
  if((strcmp(username,"nayan")==0) && strcmp(password,"4472")==0)
  {
  for(i=15;i<=55;i++)
    {
    gotoxy(i,12.3);
    printf("²");
    }
  for(i=15;i<=55;i++)
  {
	for(y=0;y<=5000;y++)
	{
	gotoxy(i,12.3);
	printf("°");
	}
  }

}
     else
       {
	 printf("Invalid Value");
       }
}
void main()
  {
   char username[25],password[25];
   clrscr();
   printf("-----------------------");
   printf("\nLogin");
   printf("\n-----------------------");
   printf("\nEnter Username : ");
   scanf("%s",username);
   printf("Enter Password : ");
   scanf("%s",password);
   printf("\n-----------------------");
   login(username,password);
getch();
}