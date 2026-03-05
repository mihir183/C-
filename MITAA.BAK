#include<stdio.h>
#include<conio.h>
#include<string.h>
void create(int n);
void display(int n);
void deleterec(int n);
void search();
void remove_file();
void number_of_records(int n);
void rename_file();
void update();
void append(int n);
struct dancer
{
	int cid;
	char name[50];
	int bid;
	char bname[50];
	char idate[50];
	char rdate[50];
	int fine;

}d[100];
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
		scanf("%d",&d[i].cid);
		printf("\nEnter the Customer name :");
		scanf("%s",&d[i].name);
		printf("\nEnter the Book Id :");
		scanf("%d",&d[i].bid);
		printf("\nEnter the Book name :");
		fflush(stdin);
		scanf("%s",&d[i].bname);
		printf("\nEnter the Issue date :");
		fflush(stdin);
		scanf("%s",&d[i].idate);
		printf("\nEnter the Return date :");
		fflush(stdin);
		scanf("%s",&d[i].rdate);
		printf("\nEnter Fine :");
		scanf("%d",&d[i].fine);


		fwrite(&d[i],sizeof(struct dancer),1,fp);
		}
	}
	fclose(fp);
}

void display(int n)
{
    FILE *fp;
    int i;
    clrscr();
    fp=fopen("Library.txt","r");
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
	    fread(&d[i],sizeof(struct dancer),1,fp);
	   fprintf(fp,"\n%d\t%s\t %d\t   %s\t\t%s\t    %s  \t%d\n",d[i].cid,d[i].name,d[i].bid,d[i].bname,d[i].idate,d[i].rdate,d[i].fine);
	   printf("\n%d\t%s\t %d\t   %s\t\t%s\t    %s  \t%d\n",d[i].cid,d[i].name,d[i].bid,d[i].bname,d[i].idate,d[i].rdate,d[i].fine);

	    }
	}
	fclose(fp);
}


/*
void append(int n)
{
    FILE *fp;
	int i;
	struct dancer d[100];
	fp=fopen("library.txt","a");
	if(fp==NULL)
	{
		printf("\n file not opened \n");
		return;
	}
	else
	{
		for(i=0;i<n;i++)
		{
		printf("\n Enter the Customer id :");
		scanf("%d",&d[i].cid);
		printf("\n Enter the Customer name :");
		scanf("%s",&d[i].name);
		printf("\n Enter the Book name:");
		fflush(stdin);
		scanf("%s",&d[i].bname);
		printf("\n Enter the Issue date :");
		fflush(stdin);
		scanf("%s",&d[i].idate);
		printf("\nEnter the Return date :");
		fflush(stdin);
		scanf("%s",&d[i].rdate);
		printf("\nEnter Fine :");
		scanf("%d",&d[i].fine);


		fwrite(&d[i],sizeof(struct dancer),1,fp);
	}
	fclose(fp);
}
 */

void update(int n)
{
    FILE *fp,*new_ptr;
	struct dancer d[100],t;
	int found=0,cusid,i;
	fp=fopen("library.txt","rb");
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

	 printf("\n Enter the Customer Id you want to  update : ");
	 scanf("%d",&cusid);
		for(i=0;i<n;i++)
		{
			fread(&d[i],sizeof(struct dancer),1,fp);
			if(feof(fp))
				break;
			if(cusid==d[i].cid)
			{
			found=1;
			printf("\n Enter the Id : ");
			scanf("%d",&t.cid);
			printf("\n Enter the Customer name : ");
			scanf("%s",&t.name);
			printf("\nEnter the Book Id : ");
			fflush(stdin);
			scanf("%d",&d[i].bid);
			printf("\n Enter the book name : ");
			fflush(stdin);
			scanf("%s",&t.bname);

			printf("\n Enter the Issue date : ");
			fflush(stdin);
			scanf("%s",&t.idate);

			printf("\n Enter the Return date : ");
			fflush(stdin);
			scanf("%s",&t.rdate);
			printf("\nEnter Fine :");
			fflush(stdin);
			scanf("%d",&t.fine);

			fwrite(&t,sizeof(struct dancer),1,new_ptr);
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
		fp=fopen("library.txt","wb");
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
		 for(i=0;i<n;i++)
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


void deleterec(int n)
{
  FILE *fp,*new_ptr;
  struct dancer d[100],t[100];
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
			fread(&d[i],sizeof(struct dancer),1,fp);
			if(feof(fp))
				break;
			if(cusid==d[i].cid)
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
			fread(&d[i],sizeof(struct dancer),1,new_ptr);
			if(feof(new_ptr))
				break;
			fwrite(&d[i],sizeof(struct dancer),1,fp);
		 }
	  }

	    printf("\n================================================================================");
	    printf("\nId  \tName   \tBook Id\t book name   Issue date    Return date    Fine ");
	    printf("\n================================================================================");

	    for(i=0;i<=n-1;i++)
	    {
		if(cusid==d[i].cid)
		{

		}
		else
		{
		    fread(&d[i],sizeof(struct dancer),1,fp);
		    fprintf(fp,"\n%d\t%s\t %d\t   %s\t\t%s\t    %s  \t%d\n",d[i].cid,d[i].name,d[i].bid,d[i].bname,d[i].idate,d[i].rdate,d[i].fine);
		    printf("\n%d\t%s\t %d\t   %s\t\t%s\t    %s  \t%d\n",d[i].cid,d[i].name,d[i].bid,d[i].bname,d[i].idate,d[i].rdate,d[i].fine);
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
    struct dancer d[100];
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
		fread(&d[i],sizeof(struct dancer),1,fp);
		if(feof(fp))
		break;
	    //	printf("\n================================================================================");
	    //	printf("\nId  \tName   \tBook Id\t book name   Issue date    Return date    Fine ");
	    //	printf("\n================================================================================");
	    //	printf("\n%d\t%s\t %d\t   %s\t\t%s\t    %s  \t%d\n",d[i].cid,d[i].name,d[i].bid,d[i].bname,d[i].idate,d[i].rdate,d[i].fine);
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
    struct dancer d[100];
    int i,rec;
    fp=fopen("library.txt","rb");
    fseek(fp,0,SEEK_END);
    i= ftell(fp);
    printf("\n num records ber :::  %d",i);
    n=i/sizeof(struct dancer);
    printf("\n num of rec %d",n);
    printf("\n which number of record you want to print : ");
    scanf("%d",&rec);
    for(i=0;i<n;i++)
    {
		if(rec<=n)
		{
		fseek(fp,rec*sizeof(d),SEEK_SET);
		printf("\n%d\t%s\t %d\t   %s\t\t%s\t    %s  \t%d\n",d[i].cid,d[i].name,d[i].bid,d[i].bname,d[i].idate,d[i].rdate,d[i].fine);
		}
		else
		{
		printf("\n number of records not exist \n");
		}
    }
   fclose(fp);
}

void search(int n)
{
    FILE *fp;
	struct dancer d[100];
	char name1[50];
	int fdag=0,i;
	fp=fopen("dibrary.txt","r");
	if(fp==NULL)
	{
		printf("\n fide not opened \n");
		return;
	}

	    printf("\n Enter the Customer name you want to search :");
	    scanf("%s",&name1);
	    for(i=0;i<n;i++)
	    {
		fread(&d[i],sizeof(struct dancer),1,fp);
		if(feof(fp))
			break;
			if(strcmp(name1,d[i].name)==0)
			{
			fdag=1;
			printf("Customer found");
			printf("\nID : %d \nName : %s \nBook name :  %s \nIssue date :  %s \nReturn date : %s\nFine : %d",d[i].cid,d[i].name,d[i].bname,d[i].idate,d[i].rdate,d[i].fine);
			return;
			}
	    }
	    if(fdag==0)
		printf("\n Customer not found \n");

	fclose(fp);
}

void main()
{
    int n,ch;
    go:
    clrscr();
    printf("께께께께께께께께께께께께께께께께께께께께께께께께께께께께께께께께께께께께께�\n");
    gotoxy(25,2);
    printf("Library Management System");
    printf("\n\n께께께께께께께께께께께께께께께께께께께께께께께께께께께께께께께께께께께께께�");
    display:
    printf("\n==========================================================");
    printf("\n1 . Write ");
    printf("\n2 . Dispday");
    printf("\n3 . Dedete");
    printf("\n4 . Search");
    printf("\n5 . Remove Fide");
    printf("\n6 . Number of record");
    printf("\n7 . Rename Fide");
    printf("\n==========================================================");
    printf("\nEnter your choice :");
    scanf("%d",&ch);
    printf("\n==========================================================");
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
    deleterec(n);
    goto display;
    break;

    case 4:
    clrscr();
    search(n);
    goto display;
    break;

    case 5:
    clrscr();
    remove_file();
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
    update(n);
    goto display;
    break;

    default:
    printf("\nWrong vadue ");
    }

getch();
}