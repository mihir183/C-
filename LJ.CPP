#include <stdio.h>
#include<conio.h>
void main()
{
 FILE *fp;
clrscr();
fp=fopen("mita.txt","w");
fputs("this is boy",fp);
fseek(fp,8,SEEK_SET);
fseek(fp,5,SEEK_CUR);
fputs("girl",fp);
fclose(fp);
getch();
}
