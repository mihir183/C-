#include<stdio.h>
#include<conio.h>
#include<string.h>

void append();
void write();
void update();
void display_all();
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
}d[100];
void write(int n)
{
    FILE *fp;
    int i;
       //	struct dancer d ;
	fp=fopen("dancer.txt","wb");
	if(fp==NULL)
	{
		printf("\n file not opened \n");
		return;
	}
	else
	{
	clrscr();
	for(i=0;i<n;i++)
	   {
		printf("Record No: %d",i+1);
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
		scanf("%dd",&d[i].add.pincode);
		printf("\n Enter Fees:");
		scanf("%d",&d[i].fees);
		printf("\n Enterdd During Time:");
		scanf("%d",&d[i].during);
		fwrite(&d[i],sizeof(struct dancer),1,fp);
	    }
	}
	fclose(fp);

}
void append()
{
    FILE *fp;
    int i;
       //	struct dancer d;
	fp=fopen("dancer.txt","ab");
	if(fp==NULL)
	{
		printf("\n file not opened \n");
		return;
	}
	else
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
		scanf("%dd",&d[i].add.pincode);
		printf("\n Enter Fees:");
		scanf("%d",&d[i].fees);
		printf("\n Enter During Time:");
		scanf("%d",&d[i].during);

		fwrite(&d,sizeof(struct dancer),1,fp);
	}
	fclose(fp);

}
void display_all()
{
    FILE *fp;
	struct dancer d;
	fp=fopen("dancer.txt","rb");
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
		fread(&d,sizeof(struct dancer),1,fp);
		if(feof(fp))
			break;
		printf("\n  | ID | Name | Gender | B_date | B_month | B_year | House_no | Street | Area | City | State | Pincode | Fees | During_time");
	     printf("\n================================================================================");
	    printf("\n | %d | %s | %s | %d | %s | %d | %d | %s | %s | %s | %s | %d | %d |",d.id,d.name,d.gender,d.date.date,d.date.month,d.date.year,d.add.house_no,d.add.street,d.add.area,d.add.city,d.add.state,d.fees,d.during);
	    }
	}
	fclose(fp);

}

void update()
{
    FILE *fp,*new_ptr;
	struct dancer d,t;
	int found=0,id;
	fp=fopen("dancer.txt","rb");
	if(fp==NULL)
	{
		printf("\n file not opened \n");
		return;
	}
	new_ptr=fopen("temp.txt","wb");
	if(new_ptr==NULL)
	{
		    printf("\n file not opened \n");
		    return;
	}

	 printf("\n Enter the dancer id you want to  search \n");
	 scanf("%d",&id);
		while(1)
		{
			fread(&d,sizeof(struct dancer),1,fp);
			if(feof(fp))
				break;
			if(id==d.id)
			{
			    found=1;
			printf("\n Enter Dancer ID:");
		scanf("%d",&t.id);
		printf("\n Enter Dancer name:");
		scanf("%s",&t.name);
		printf("\n Enter Gender:");
		scanf("%s",&t.gender);
		printf("\n Enter Birth Date:");
		scanf("%d",&t.date.date);
		printf("\n Enter Birth Month:");
		scanf("%s",&t.date.month);
		printf("\n Enter Birth Year:");
		scanf("%d",&t.date.year);
		printf("\n Enter House No:");
		scanf("%d",&t.add.house_no);
		printf("\n Enter Street:");
		scanf("%s",&t.add.street);
		printf("\n Enter Area:");
		scanf("%s",&t.add.area);
		printf("\n Enter City:");
		scanf("%s",&t.add.city);
		printf("\n Enter State:");
		scanf("%s",&t.add.state);
		printf("\n Enter Pincode:");
		scanf("%dd",&t.add.pincode);
		printf("\n Enter Fees:");
		scanf("%d",&t.fees);
		printf("\n Enter During Time:");
		scanf("%d",&t.during);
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
		fp=fopen("dancer.txt","wb");
		if(fp==NULL)
		{
			printf("\n file not opened \n");
			return;
		}
		new_ptr=fopen("temp.txt","rb");
		if(new_ptr==NULL)
		 {
			 printf("\n file not opened \n");
			 return;
		 }
		 while(1)
		 {
			fread(&d,sizeof(struct dancer),1,new_ptr);
			if(feof(new_ptr))
				break;
			fwrite(&d,sizeof(struct dancer),1,fp);
		 }

	 }
    fclose(fp);
    fclose(new_ptr);
}

void deleterec()
{
  FILE *fp,*new_ptr;
	struct dancer d,t;
	int found=0,id;
	fp=fopen("dancer.txt","rb");
	if(fp==NULL)
	{
		printf("\n file not opened \n");
		return;
	}
	new_ptr=fopen("temp.txt","wb");
	if(new_ptr==NULL)
	{
		    printf("\n file not opened \n");
		    return;
	}

	 printf("\n Enter the dancer id you want to  delete \n");
	 scanf("%d",&id);
		while(1)
		{
			fread(&d,sizeof(struct dancer),1,fp);
			if(feof(fp))
				break;
			if(id==d.id)
			{
			    found=1;
			    continue;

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
		fp=fopen("dancer.txt","wb");
		if(fp==NULL)
		{
			printf("\n file not opened \n");
			return;
		}
		new_ptr=fopen("temp.txt","rb");
		if(new_ptr==NULL)
		 {
			 printf("\n file not opened \n");
			 return;
		 }
		 while(1)
		 {
			fread(&d,sizeof(struct dancer),1,new_ptr);
			if(feof(new_ptr))
				break;
			fwrite(&d,sizeof(struct dancer),1,fp);
		 }

	 }
    fclose(fp);
    fclose(new_ptr);

}
void remove_file()
{

    char filename[50]="dancer.txt";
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
   char oldname[50]="dancer.txt",newname[50]="yash.txt";
    FILE *fp;
	struct dancer d;
    if(rename(oldname,newname)==0)
    {
	printf("\n file name changed \n");


	fp=fopen(newname,"rb");
	if(fp==NULL)
	{
		   printf("\n file not opened \n");
		return;
	}

	   while(1)
	    {
		fread(&d,sizeof(struct dancer),1,fp);
		if(feof(fp))
			break;
	    printf("\n  | ID | Name | Gender | B_date | B_month | B_year | House_no | Street | Area | City | State | Pincode | Fees | During_time");
	    printf("==============================================================================================================================");
	    printf("\n | %d | %s | %s | %d | %s | %d | %d | %s | %s | %s | %s | %d | %d ",d.id,d.name,d.gender,d.date.date,d.date.month,d.date.year,d.add.house_no,d.add.street,d.add.area,d.add.city,d.add.state,d.fees,d.during);

	    }

	    fclose(fp);
    }
    else
    {
      printf("\n file not rename \n");
    }

}
void number_of_records()
{
     FILE *fp;
    struct dancer d;
    int n;
    int i,rec;
    fp=fopen("dancer.txt","rb");
    fseek(fp,0,SEEK_END);
   i= ftell(fp);
   printf("\n number of records ber :::  %d",i);
   n=i/sizeof(struct dancer);
   printf("\n num of rec %d",n);
   printf("\n which number of record you want to print ");
   scanf("%d",&rec);

   if(rec<=n)
   {
       fseek(fp,rec*sizeof(d),SEEK_SET);

	}
   else
   {
       printf("\n number of records not exist \n");
   }
   fclose(fp);
}
void search()
{
    FILE *fp;
	struct dancer d;
	char name1[50];
	int flag=0;
	fp=fopen("dancer.txt","rb");
	if(fp==NULL)
	{
		printf("\n file not opened \n");
		return;
	}

	    printf("\n Enter the dancer name you want to search \n");
	    scanf("%s",name1);
	    while(1)
	    {
		fread(&d,sizeof(struct dancer),1,fp);
		if(feof(fp))
			break;
			if(strcmp(name1,d.name)==0)
			{
			flag=1;
			printf("dancer found");

			printf("\n  | ID | Name | Gender | B_date | B_month | B_year | House_no | Street | Area | City | State | Pincode | Fees | During_time");
			printf("\n=================================================================================================================================");
			printf("\n | %d | %s | %s | %d | %s | %d | %d | %s | %s | %s | %s | %d | %d |.....%s",d.id,d.name,d.gender,d.date.date,d.date.month,d.date.year,d.add.house_no,d.add.street,d.add.area,d.add.city,d.add.state,d.fees,d.during,name1);
			return;
			}
	    }
	    if(flag==0)
		printf("\n dancer not found \n");

	fclose(fp);
}
void main()
{

  char choice;
  int n;
  go:
clrscr();

 //sound(700);
 sound(500);
// sound(600);
//sound(700);
 nosound();
gotoxy(30,1);
textattr(6);
cprintf(">>>>> WEL COME <<<<<");
gotoxy(20,2);
textattr(128+9);
cprintf(">>>>> DANCE CLASS MANAGEMENT SYSTEM <<<<<\n");
textattr(3);
cprintf("\n===================================================");
//textattr(128+2);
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
printf("\n 10. EXIT");
gotoxy(28,15);
textattr(128+2);
cprintf(">>>>> THANK YOU <<<<<");
textattr(3);
cprintf("\n=======================================================");
textattr(128+12);

cprintf("\nENTER YOUR CHOICE:");
scanf("%d",&choice);

switch(choice)
  {
  case 1:
	textattr(128+6);
	cprintf("How many records are store ?:");
	scanf("%d",&n);
	printf("\n ==== Write ====\n");
	write(n);
	break;
case 2:
	printf("\n ==== display_all ====\n");
	display_all(n);
	break;

case 3:

      printf("\n ==== update ====\n");
      update();
      display_all(1);  break;


case 4:

      printf("\n ==== delete ====\n");
      deleterec(n);
      break;

case 5:

      printf("\n ==== search on the badid of name ====\n");
      search(n);
      break;

case 6:
      printf("\n ==== remove_file ====\n");
      remove_file();
      break;

case 7:

      printf("\n ==== rename_file ====\n");
      rename_file();
      break;

case 8:
      number_of_records();
      display_all();
      break;

case 9:
      printf("\n ==== append ====\n");
      append();
      display_all(1);
      break;

case 10:
      exit(1);
      break;

default:
      printf("\n THANKS");

  }
	if(choice==1)
	    {
		 goto go;
	    }
 //nosound();
 getch();

}