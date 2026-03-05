#include<stdio.h>
#include<conio.h>
#include<string.h>
#include<dos.h>
void append();
void write();
void update();
void deleterec();
void search();
void remove_file();
void rename_file();
void number_of_records();


struct dob{
  int date;
  char month[10];
  int year;
}date;
struct address{
  int house_no;
  char street[10];
  char area[10];
  char city[10];
  char state[10];
  int pincode;
}add;
struct dancer
{
	int id;
	char name[10];
	char gender[10];
	int fees;
	int during;

	struct dob date;
	struct address add;
}d[10];
void write(int n)
{
    FILE *fp;
	struct dancer d[10];
	int i;
	fp=fopen("dan.txt","w");
      if(fp==NULL)
	{
		printf("\n file not opened \n");
		return;
	}
	else
	{
	      for(i=0;i<n;i++)
	      {
		printf("\n Enter Dancer ID:");
		scanf("%d",&d[i].id);
		printf("\n Enter Dancer name:");
		scanf("%s",&d[i].name);
		printf("\n Enter Gender:");
		scanf("%s",&d[i].gender);
		printf("\n Enter Birth Date:");
		scanf("%d",&d[i].date.date);
		printf("\n Enter Birth Month:");
		scanf("%s",&d[i].date.month);
		printf("\n Enter Birth Year:");
		scanf("%d",&d[i].date.year);
		printf("\n Enter House No:");
		scanf("%d",&d[i].add.house_no);
		printf("\n Enter Street:");
		scanf("%s",&d[i].add.street);
		printf("\n Enter Area:");
		scanf("%s",&d[i].add.area);
		printf("\n Enter City:");
		scanf("%s",&d[i].add.city);
		printf("\n Enter State:");
		scanf("%s",&d[i].add.state);
		printf("\n Enter Pincode:");
		scanf("%d",&d[i].add.pincode);
		printf("\n Enter Fees:");
		scanf("%d",&d[i].fees);
		printf("\n Enter During Time:");
		scanf("%d",&d[i].during);


	       }
		fwrite(&d[i],sizeof(struct dancer),1,fp);
       }
	fclose(fp);

}
void append()
{
    FILE *fp;
	struct dancer d[10];
	int i,n;
	fp=fopen("dan.txt","ab");
	if(fp==NULL)
	{
		printf("\n file not opened \n");
		return;
	}
	else
	 {
	      for(i=0;i<n;i++)
	      {
		printf("\n Enter Dancer ID:");
		scanf("%d",&d[i].id);
		printf("\n Enter Dancer ID:");
		scanf("%d",&d[i].id);
		printf("\n Enter Dancer name:");
		scanf("%s",&d[i].name);
		printf("\n Enter Gender:");
		scanf("%s",&d[i].gender);
		printf("\n Enter Birth Date:");
		scanf("%d",&d[i].date.date);
		printf("\n Enter Birth Month:");
		scanf("%s",&d[i].date.month);
		printf("\n Enter Birth Year:");
		scanf("%d",&d[i].date.year);
		printf("\n Enter House No:");
		scanf("%d",&d[i].add.house_no);
		printf("\n Enter Street:");
		scanf("%s",&d[i].add.street);
		printf("\n Enter Area:");
		scanf("%s",&d[i].add.area);
		printf("\n Enter City:");
		scanf("%s",&d[i].add.city);
		printf("\n Enter State:");
		scanf("%s",&d[i].add.state);
		printf("\n Enter Pincode:");
		scanf("%d",&d[i].add.pincode);
		printf("\n Enter Fees:");
		scanf("%d",&d[i].fees);
		printf("\n Enter During Time:");
		scanf("%d",&d[i].during);

	       }

		fwrite(&d[i],sizeof(struct dancer),1,fp);
	}
	fclose(fp);

}
void display_all(int n)
{
    FILE *fp;
	struct dancer d[10];
	int i;

	fp=fopen("dan.txt","r");
	rewind(fp);
	if(fp==NULL)
	{
		printf("\n file not opened \n");
		return;
	}
	else
	{
	    while(1)
	    {
		fread(&d[i],sizeof(struct dancer),1,fp);
		if(feof(fp))
			break;
		for(i=0;i<n;i++)
		{
		printf("\n  | ID | Name | Gender | B_date | B_month | B_year | House_no | Street | Area | City | State | Pincode | Fees | During_time");
	     printf("\n***********************************************************************************************************************************");
	    printf("\n | %d | %s | %s | %d | %s | %d | %d | %s | %s | %s | %s | %d | %d |",d[i].id,d[i].name,d[i].gender,d[i].date.date,d[i].date.month,d[i].date.year,d[i].add.house_no,d[i].add.street,d[i].add.area,d[i].add.city,d[i].add.state,d[i].fees,d[i].during);
	      }
	}
	fclose(fp);
    }
}

void update()
{
    FILE *fp,*new_ptr;
	struct dancer d[10],t;
	int found=0,roll,i;
	fp=fopen("dan.txt","r");
	if(fp==NULL)
	{
		printf("\n file not opened \n");
		return;
	}
	new_ptr=fopen("temp.txt","w");
	if(new_ptr==NULL)
	{
		    printf("\n file not opened \n");
		    return;
	}

	 printf("\n Enter the dancer id you want to  search \n");
	 scanf("%d",&roll);
		while(1)
		{
			fread(&d,sizeof(struct dancer),1,fp);
			if(feof(fp))
				break;
			if(roll==d[i].id)
			{
			    found=1;
		printf("\n Enter Dancer ID:");
		scanf("%d",&d[i].id);
		printf("\n Enter Dancer name:");
		scanf("%s",&d[i].name);
		printf("\n Enter Gender:");
		scanf("%s",&d[i].gender);
		printf("\n Enter Birth Date:");
		scanf("%d",&d[i].date.date);
		printf("\n Enter Birth Month:");
		scanf("%s",&d[i].date.month);
		printf("\n Enter Birth Year:");
		scanf("%d",&d[i].date.year);
		printf("\n Enter House No:");
		scanf("%d",&d[i].add.house_no);
		printf("\n Enter Street:");
		scanf("%s",&d[i].add.street);
		printf("\n Enter Area:");
		scanf("%s",&d[i].add.area);
		printf("\n Enter City:");
		scanf("%s",&d[i].add.city);
		printf("\n Enter State:");
		scanf("%s",&d[i].add.state);
		printf("\n Enter Pincode:");
		scanf("%d",&d[i].add.pincode);
		printf("\n Enter Fees:");
		scanf("%d",&d[i].fees);
		printf("\n Enter During Time:");
		scanf("%d",&d[i].during);


			fwrite(&t,sizeof(struct dancer),1,new_ptr);
			}
			else
			{
			    fwrite(&d,sizeof(struct dancer),1,new_ptr);
			}

		}
	fclose(fp);
	fclose(new_ptr);
	if(found==0)
	    printf("\n record not found \n ");
	 else
	 {
		fp=fopen("dan.txt","w");
		if(fp==NULL)
		{
			printf("\n file not opened \n");
			return;
		}
		new_ptr=fopen("temp.txt","r");
		if(new_ptr==NULL)
		 {
			 printf("\n file not opened \n");
			 return;
		 }
		 while(1)
		 {
			fread(&d[i],sizeof(struct dancer),1,new_ptr);
			if(feof(new_ptr))
				break;
			fwrite(&d[i],sizeof(struct dancer),1,fp);
		 }

	 }
    fclose(fp);
    fclose(new_ptr);
}

void deleterec()
{
  FILE *fp,*new_ptr;
	struct dancer d[10],t;
	int found=0,roll,i;
	fp=fopen("dan.txt","r");
	if(fp==NULL)
	{
		printf("\n file not opened \n");
		return;
	}
	new_ptr=fopen("temp.txt","w");
	if(new_ptr==NULL)
	{
		    printf("\n file not opened \n");
		    return;
	}

	 printf("\n Enter the dancer id you want to  delete \n");
	 scanf("%d",&roll);
		while(1)
		{
			fread(&d[i],sizeof(struct dancer),1,fp);
			if(feof(fp))
				break;
			if(roll==d[i].id)
			{
			    found=1;
			    continue;

			}
			else
			{
			    fwrite(&d[i],sizeof(struct dancer),1,new_ptr);
			}

		}
	fclose(fp);
	fclose(new_ptr);
	if(found==0)
	    printf("\n record not found \n ");
	 else
	 {
		fp=fopen("dan.txt","w");
		if(fp==NULL)
		{
			printf("\n file not opened \n");
			return;
		}
		new_ptr=fopen("temp.txt","r");
		if(new_ptr==NULL)
		 {
			 printf("\n file not opened \n");
			 return;
		 }
		 while(1)
		 {
			fread(&d[i],sizeof(struct dancer),1,new_ptr);
			if(feof(new_ptr))
				break;
			fwrite(&d[i],sizeof(struct dancer),1,fp);
		 }

	 }
    fclose(fp);
    fclose(new_ptr);

}
void remove_file()
{

    char filename[50]="dan.txt";
    if(remove(filename)==0)
    {
	printf("\n file removed \n");
    }
    else
    {
      printf("\n file not removed \n");
    }

}
void rename_file()
{
   char oldname[50]="dan.txt",newname[50]="yash_dancer.txt";
    FILE *fp;
	struct dancer d[10];
    if(rename(oldname,newname)==0)
    {
	printf("\n file name changed... \n");


	fp=fopen(newname,"r");
	if(fp==NULL)
	{
		   printf("\n file not opened \n");
		return;
	}

	   while(1)
	    {
	    int i;
		fread(&d[i],sizeof(struct dancer),1,fp);
		if(feof(fp))
			break;

	      }



	    fclose(fp);
    }
    else
    {
      printf("\n file not rename... \n");
    }

}
void number_of_records()
{
     FILE *fp;
    struct dancer d[10];
    int n;
    int i,rec;
    fp=fopen("dan.txt","r");
    fseek(fp,0,SEEK_END);
   i= ftell(fp);
   printf("\n numf record ber :::  %d",i);
   n=i/sizeof(struct dancer);
   printf("\n num of rec %d",n);
   printf("\n which number of record you want to print.. ");
   scanf("%d",&rec);

   if(rec<=n)
   {
       fseek(fp,rec*sizeof(d[i]),SEEK_SET);
	    printf("\n  | ID | Name | Gender | B_date | B_month | B_year | House_no | Street | Area | City | State | Pincode | Fees | During_time");
	     printf("\n***********************************************************************************************************************************");
	    printf("\n | %d | %s | %s | %d | %s | %d | %d | %s | %s | %s | %s | %d | %d |",d[i].id,d[i].name,d[i].gender,d[i].date.date,d[i].date.month,d[i].date.year,d[i].add.house_no,d[i].add.street,d[i].add.area,d[i].add.city,d[i].add.state,d[i].fees,d[i].during);

   }
   else
   {
       printf("\n number of recordd not exidt \n");
   }
   fclose(fp);
}
void search()
{
    FILE *fp;
	struct dancer d[10];
	char name1[50];
	int flag=0;
	int i;
	fp=fopen("dan.txt","r");
	if(fp==NULL)
	{
		printf("\n file not opened \n");
		return;
	}

	    printf("\n Enter the dancer name you want to search \n");
	    scanf("%s",name1);
	    while(1)
	    {
		fread(&d[i],sizeof(struct dancer),1,fp);
		if(feof(fp))
			break;
			if(strcmp(name1,d[i].name)==0)
			{
			flag=1;
			 printf("dancer found");
			 printf("\n  | ID | Name | Gender | B_date | B_month | B_year | House_no | Street | Area | City | State | Pincode | Fees | During_time");
			 printf("\n***********************************************************************************************************************************");
			 printf("\n | %d | %s | %s | %d | %s | %d | %d | %s | %s | %s | %s | %d | %d |",d[i].id,d[i].name,d[i].gender,d[i].date.date,d[i].date.month,d[i].date.year,d[i].add.house_no,d[i].add.street,d[i].add.area,d[i].add.city,d[i].add.state,d[i].fees,d[i].during);
			return;
			}
	    }
	    if(flag==0)
		printf("\n dancer not found \n");

	fclose(fp);
}
void main()
 {

  int n;
  go:
clrscr();
 //sound(700);
sound(500);
 /*sound(600);
 sound(700); */
 nosound();
gotoxy(30,1);
//textattr(6);
printf(">>>>> WEL COME <<<<<");
gotoxy(20,2);
//textattr(128+9);
printf(">>>>> DANCE CLASS MANAGEMENT SYSTEM <<<<<");
//textattr(3);
printf("\n*******************************************************");
//textattr(128+2);
display:
printf("\n 1. Dancer records");
//textattr(1);
printf("\n 2. Display Dancer's records");
//textattr(1);
printf("\n 3. Update Dancer's records");
//textattr(1);
printf("\n 4. Delete Dancer's records");
//textattr(1);
printf("\n 5. Search Dancer's records");
//textattr(1);
printf("\n 6. Remove Dancer's file");
//textattr(1);
printf("\n 7. Rename Dancer's file");
//textattr(1);
printf("\n 8. Number of Dancer's Records");
//textattr(1);
printf("\n 9. Appened Dancer's records");
//textattr(1);
printf("\n 10. dEXIT");
//gotoxy(28,15);
//textattr(128+2);
//cprintf(">>>>> THANK YOU <<<<<");
//textattr(3);
printf("\n*****************************************************************");
//textattr(128+12);
printf("\nenter your choice:");
scanf("%d",&n);
switch(n)
{
case 1:
	//textattr(128+6);
	printf("\n === Write =====\n");
	 write(n);
	 break;
case 2:
	   clrscr();
	   printf("\n === display_all =====\n");
	   display_all(n);
	   goto display;
	   break;
case 3:
//printf("\n edit"); break;
     printf("\n === update =====\n");
      update();  //  break;
    display_all(1);  break;

  // printf("\n === display_all =====\n");
   //display_all();   break;
case 4:
//printf("\n delete"); break;
printf("\n === delete =====\n");
deleterec();  break;
case 5:
    //printf("\n search"); break;
   printf("\n === search on the badid of name =====\n");
   search();  break;

case 6:
   printf("\n === remove_file =====\n");
    remove_file(); break;

case 7:

   printf("\n === rename_file =====\n");
  rename_file();           break;

case 8:
   number_of_records();  break;

case 9:
	 printf("\n === append =====\n");
	 append();
	 display_all(1);  break;
case 10:
exit(1);          break;
default:
printf("\n thanks");

}
if(n==1)
{
 goto go;
}
 nosound();
 getch();

}
