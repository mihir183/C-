#include<stdio.h>
#include<conio.h>
#include<string.h>
#include<stdlib.h>
void create(int n);
void display(int n);
void deleterec(int n);
void search1();
void remove_file();
void number_of_records(int n);
void rename_file();
void update(int n);
void search2(int n);
struct library
{
	int cid;
	char name[50];
	int bid;
	char bname[50];
	char idate[50];
	char rdate[50];
	int fine;

}l[100];
void create(int n)
{
    FILE *fp;
    int i;
    fp=fopen("library.txt","w");
    if(fp==NULL)
	{
	printf("\n file not opened \n");
	return;
	}
	else
	{
		for(i=0;i<n;i++)
		{
		clrscr();
		printf("Record No : %d",i+1);
		printf("\nEnter the Customer id :");
		scanf("%d",&l[i].cid);
		printf("\nEnter the Customer name :");
		scanf("%s",&l[i].name);
		printf("\nEnter the Book Id :");
		scanf("%d",&l[i].bid);
		printf("\nEnter the Book name :");
		fflush(stdin);
		scanf("%s",&l[i].bname);
		printf("\nEnter the Issue date :");
		fflush(stdin);
		scanf("%s",&l[i].idate);
		printf("\nEnter the Return date :");
		fflush(stdin);
		scanf("%s",&l[i].rdate);
		printf("\nEnter Fine :");
		scanf("%d",&l[i].fine);


		fwrite(&l[i],sizeof(struct library),1,fp);
		}
	}
	fclose(fp);
}

void display(int n)
{
    FILE *fp;
    int i;
    clrscr();
    fp=fopen("library.txt","r");
    rewind(fp);
	if(fp==NULL)
	{
		printf("\n file not opened \n");
		return;
	}
	else
	{   clrscr();
	    printf("Your data is here :");
	    printf("\n================================================================================");
	    printf("\nId  \tName   \tBook Id\t book name   Issue date    Return date    Fine ");
	    printf("\n================================================================================");

	    for(i=0;i<=n;i++)
	    {
	    fread(&l[i],sizeof(struct library),1,fp);
	   fprintf(fp,"%d %s %d %s %s %s %d\n",l[i].cid,l[i].name,l[i].bid,l[i].bname,l[i].idate,l[i].rdate,l[i].fine);
	   printf("\n%d\t%s\t %d\t   %s\t\t%s\t    %s  \t%d\n",l[i].cid,l[i].name,l[i].bid,l[i].bname,l[i].idate,l[i].rdate,l[i].fine);

	    }
	}
	fclose(fp);
}


void update(int n)
{
    FILE *fp,*new_ptr;
	struct library l[100],t;
	int found=0,cusid,i;
	clrscr();
	fp=fopen("library.txt","r");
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

	 printf("\n Enter the Customer Id you want to  update : ");
	 scanf("%d",&cusid);
		for(i=0;i<n;i++)
		{
			fread(&l[i],sizeof(struct library),1,fp);
			if(feof(fp))
				break;
			if(cusid==l[i].cid)
			{
			found=1;
			printf("\nEnter the Id : ");
			scanf("%d",&t.cid);
			printf("\nEnter the Customer name : ");
			scanf("%s",&t.name);
			printf("\nEnter the Book Id : ");
			fflush(stdin);
			scanf("%d",&t.bid);
			printf("\nEnter the book name : ");
			fflush(stdin);
			scanf("%s",&t.bname);

			printf("\nEnter the Issue date : ");
			fflush(stdin);
			scanf("%s",&t.idate);

			printf("\nEnter the Return date : ");
			fflush(stdin);
			scanf("%s",&t.rdate);
			printf("\nEnter Fine :");
			fflush(stdin);
			scanf("%d",&t.fine);

			fwrite(&t,sizeof(struct library),1,new_ptr);
			}
			else
			{
			fwrite(&l[i],sizeof(struct library),1,new_ptr);
			}
		}
	fclose(fp);
	fclose(new_ptr);
	if(found==0)
	    printf("\n record not found \n ");
	 else
	 {
		fp=fopen("library.txt","w");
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
		 for(i=0;i<n;i++)
		 {
			fread(&l[i],sizeof(struct library),1,new_ptr);
			if(feof(new_ptr))
			break;
			fwrite(&l[i],sizeof(struct library),1,fp);
		 }

	 }
    fclose(fp);
    fclose(new_ptr);
}


void deleterec(int n)
{
  FILE *fp,*new_ptr;
  struct library l[100],t[100];
  int found=0,cusid,i;
  clrscr();
  fp=fopen("library.txt","r");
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

	 printf("\n Enter the Customer Id  you want to  delete :");
	 scanf("%d",&cusid);
		for(i=0;i<n;i++)
		{
			fread(&l[i],sizeof(struct library),1,fp);
			if(feof(fp))
				break;
			if(cusid==l[i].cid)
			{
			    found=1;
			    continue;

			}
			else
			{
			    fwrite(&l[i],sizeof(struct library),1,new_ptr);
			}

		}
	fclose(fp);
	fclose(new_ptr);
	if(found==0)
	    printf("\n record not found \n ");
	 else
	 {
		fp=fopen("library.txt","w");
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
		 for(i=1;i<=n;i++)
		 {
			fread(&l[i],sizeof(struct library),1,new_ptr);
			if(feof(new_ptr))
				break;
			fwrite(&l[i],sizeof(struct library),1,fp);
		 }
	  }

	    printf("\n================================================================================");
	    printf("\nId  \tName   \tBook Id\t book name   Issue date    Return date    Fine ");
	    printf("\n================================================================================");

	    for(i=0;i<=n-1;i++)
	    {
		if(cusid==l[i].cid)
		{

		}
		else
		{
		    fread(&l[i],sizeof(struct library),1,fp);
		    fprintf(fp,"%d %s %d %s %s %s %d\n",l[i].cid,l[i].name,l[i].bid,l[i].bname,l[i].idate,l[i].rdate,l[i].fine);
		    printf("\n%d\t%s\t %d\t   %s\t\t%s\t    %s  \t%d\n",l[i].cid,l[i].name,l[i].bid,l[i].bname,l[i].idate,l[i].rdate,l[i].fine);
		}
	    }
    fclose(fp);
    fclose(new_ptr);
}

void remove_file()
{

    char filename[50]="library.txt";
    if(remove(filename)==0)
    {
	printf("\n file removed \n");
    }
    else
    {
      printf("\n file not removed \n");
    }

}

void rename_file(int n)
{
   char oldname[50]="library.txt",newname[50]="library_Management.txt";
    FILE *fp;
    struct library l[100];
    int i;
    if(rename(oldname,newname)==0)
    {
	printf("\n file name changed \n");


	fp=fopen(newname,"r");
	if(fp==NULL)
	{
		printf("\n file not opened \n");
		return;
	}

	    for(i=0;i<n;i++)
	    {
		fread(&l[i],sizeof(struct library),1,fp);
		if(feof(fp))
		break;
	    }

	    fclose(fp);
    }
    else
    {
      printf("\n file not Renamed \n");
    }

}

void number_of_records(int n)
{
    FILE *fp;
    struct library l[100];
    int i,rec;
    fp=fopen("library.txt","r");
    fseek(fp,0,SEEK_END);
    i= ftell(fp);
    printf("\n num records ber :::  %d",i);
    n=i/sizeof(struct library);
    printf("\n num of rec %d",n);
}

void searchid(int n)
{
    FILE *fp;
	struct library l[100];
	int sid;
	int flag=0,i;
	clrscr();
	fp=fopen("library.txt","r");
	if(fp==NULL)
	{
		printf("\n file not opened \n");
		return;
	}

	    printf("\n Enter the Customer Id you want to search :");
	    scanf("%d",&sid);
	    for(i=0;i<n;i++)
	    {
			fread(&l[i],sizeof(struct library),1,fp);
			if(feof(fp))
			break;
			if(sid==l[i].cid)
			{
			flag=1;
			printf("================================================================================");
			printf("Customer found");
			printf("\nID : %d \nName : %s \nBook name :  %s \nIssue date :  %s \nReturn date : %s\nFine : %d",l[i].cid,l[i].name,l[i].bname,l[i].idate,l[i].rdate,l[i].fine);
			return;
			}
	    }
	    if(flag==0)
		printf("\n Customer not found \n");

	fclose(fp);
}

void search2(int n)
{
    FILE *fp;
	struct library l[100];
	char name1[50];
	int flag=0,i;
	clrscr();
	fp=fopen("library.txt","r");
	if(fp==NULL)
	{
		printf("\n file not opened \n");
		return;
	}

	    printf("Enter the Customer name you want to search :");
	    scanf("%s",&name1);
	    for(i=0;i<n;i++)
	    {
		fread(&l[i],sizeof(struct library),1,fp);
		if(feof(fp))
			break;
			if(strcmp(name1,l[i].name)==0)
			{
			flag=1;
			printf("================================================================================");
			printf("Customer found");
			printf("\nID : %d \nName : %s \nBook name :  %s \nIssue date :  %s \nReturn date : %s\nFine : %d",l[i].cid,l[i].name,l[i].bname,l[i].idate,l[i].rdate,l[i].fine);
			return;
			}
	    }
	    if(flag==0)
		printf("\n Customer not found \n");

	fclose(fp);
}


void main()
{
    int n,ch,sch,i;
    clrscr();
    for(i=1;i<25;i++)
    {
    gotoxy(1,i);
    printf("�");
    }
    for(i=1;i<80;i++)
    {
    gotoxy(i,25);
    printf("�");
    }

    for(i=25;i>=1;i--)
    {
    gotoxy(80,i);
    printf("�");
    }
    for(i=79;i>=1;i--)
    {
    gotoxy(i,1);
    printf("�");
    }
    gotoxy(28,6);
    printf("Library Management System");
    gotoxy(23,7);
    printf("*==================================*");

    gotoxy(56,11);
    printf("Date");
    gotoxy(51,12);
    printf("*=============*");
    gotoxy(53,13);
    printf("%s",__DATE__);
    gotoxy(52,14);
    printf("~~~~~~~~~~~~~");
    gotoxy(10,11);
    printf("Make by :");
    gotoxy(8,12);
    printf("*===========*");
    gotoxy(15,14);
    printf("*     Mihir");
    gotoxy(15,16);
    printf("*     Khadija");
    gotoxy(15,18);
    printf("*     Krupa");

    gotoxy(56,16);
    printf("Time");
    gotoxy(51,17);
    printf("*=============*");
    gotoxy(54,18);
    printf("%s",__TIME__);
    gotoxy(52,19);
    printf("~~~~~~~~~~~~~");
    getch();

    go:
    clrscr();
    printf("께께께께께께께께께께께께께께께께께께께께께께께께께께께께께께께께께께께께께께께께\n");
    gotoxy(28,2);
    printf("Library Management System");
    printf("\n께께께께께께께께께께께께께께께께께께께께께께께께께께께께께께께께께께께께께께께께");
    display:
    printf("\n================================================================================");
    printf("1 . Write ");
    printf("\n2 . Display");
    printf("\n3 . Update");
    printf("\n4 . Search");
    printf("\n5 . Delete");
    printf("\n6 . Number of record");
    printf("\n7 . Rename File");
    printf("\n8 . Remove File");
    printf("\n9 . Exit");
    printf("\n================================================================================");
    printf("Enter your choice :");
    scanf("%d",&ch);
    printf("================================================================================");
    switch(ch)
    {
    case 1:
    clrscr();
    printf("Enter no want you record :");
    scanf("%d",&n);
    create(n);
    goto go;
    break;

    case 2:
    clrscr();
    display(n);
    goto display;
    break;

    case 3:
    clrscr();
    update(n);
    clrscr();
    goto display;
    break;

    case 4:
    clrscr();
    printf("***********************");
    printf("\n1 . Search by Id :");
    printf("\n2 . Search by Name :");
    printf("\n***********************");
    printf("\n\nEnter your choise :");
    scanf("%d",&sch);
    if(sch==1)
    {
    searchid(n);
    }
    else if(sch==2)
    {
    search2(n);
    }
    else
    {
    printf("Wrong value......!");
    }
    goto display;
    break;

    case 5:
    clrscr();
    deleterec(n);
    goto display;
    break;

    case 6:
    clrscr();
    number_of_records(n);
    goto display;
    break;

    case 7:
    clrscr();
    rename_file(n);
    goto display;
    break;

    case 8:
    clrscr();
    remove_file();
    goto display;
    break;

    case 9:
    clrscr();
    exit(0);
    break;

    default:
    printf("Wrong value...Please Insert right value!");
    }

getch();
}