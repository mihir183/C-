#include<stdio.h>
#include<conio.h>
#include<string.h>
void append();
void create(int n);
void update();
void display(int n);
void deleterec(int n);
void search();
void remove_file();
void rename_file();
void number_of_records();
struct library
{
	int cid;
	char name[50];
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
		printf("\nEnter the Book name:");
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
/*
void append(int n)
{
    FILE *fp;
	int i;
	struct library l[100];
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
		scanf("%d",&l[i].cid);
		printf("\n Enter the Customer name :");
		scanf("%s",&l[i].name);
		printf("\n Enter the Book name:");
		fflush(stdin);
		scanf("%s",&l[i].bname);
		printf("\n Enter the Issue date :");
		fflush(stdin);
		scanf("%s",&l[i].idate);
		printf("\nEnter the Return date :");
		fflush(stdin);
		scanf("%s",&l[i].rdate);
		printf("\nEnter Fine :");
		scanf("%d",&l[i].fine);


		fwrite(&l[i],sizeof(struct library),1,fp);
	}
	fclose(fp);
}
  */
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
	{
	    printf("Your data is here :");
	    printf("\n================================================================================");
	    printf("\nId \t Name \t book name    Issue date    Return date     Fine ");
	    printf("\n================================================================================");

	    for(i=0;i<=n;i++)
	    {
	    fread(&l[i],sizeof(struct library),1,fp);
	   fprintf(fp,"\n%d\t%s\t%s\t  %s\t %s\t%d\n",l[i].cid,l[i].name,l[i].bname,l[i].idate,l[i].rdate,l[i].fine);
	   printf("\n%d\t%s\t%s\t  %s\t %s\t%d\n",l[i].cid,l[i].name,l[i].bname,l[i].idate,l[i].rdate,l[i].fine);
	    }
	}
	fclose(fp);
}
			   /*
void update(int n)
{
    FILE *fp,*new_ptr;
	struct library l[100],t;
	int found=0,cusid,i;
	fp=fopen("student.txt","rb");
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

	 printf("\n Enter the student rollno you want to  search \n");
	 scanf("%d",&cusid);
		for(i=0;i<n;i++)
		{
			fread(&l[i],sizeof(struct library),1,fp);
			if(feof(fp))
				break;
			if(cusid==l[i].cid)
			{
			    found=1;
			 printf("\n Enter the roll no");
		    scanf("%d",&t.cid);
			printf("\n Enter the name");
			scanf("%s",&t.name);
			printf("\n Enter the book name :");
			fflush(stdin);
			scanf("%s",&t.bname);

			printf("\n Enter the Issue date :");
			fflush(stdin);
			scanf("%s",&t.idate);

			printf("\n Enter the Return date :");
			fflush(stdin);
			scanf("%s",&t.rdate);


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
			fread(&l[i],sizeof(struct library),1,new_ptr);
			if(feof(new_ptr))
				break;
			fwrite(&l[i],sizeof(struct library),1,fp);
		 }

	 }
    fclose(fp);
    fclose(new_ptr);
}
			 */

void deleterec(int n)
{
  FILE *fp,*new_ptr;
  struct library l[100],t[100];
  int found=0,cusid,i;
  clrscr()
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

	 printf("\n Enter the Customer Id  you want to  delete \n");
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
	  printf("Your data is here :");
	  printf("\n================================================================================");
	  printf("\nId \t Name \t book name    Issue date    Return date     Fine ");
	  printf("\n================================================================================");

	    for(i=0;i<=n-1;i++)
	    {
		if(cusid==l[i].cid)
		{

		}
		else
		{
		fread(&l[i],sizeof(struct library),1,fp);
		fprintf(fp,"\n%d\t%s\t%s\t  %s\t %s\t%d\n",l[i].cid,l[i].name,l[i].bname,l[i].idate,l[i].rdate,l[i].fine);
		printf("\n%d\t%s\t%s\t  %s\t %s\t%d\n",l[i].cid,l[i].name,l[i].bname,l[i].idate,l[i].rdate,l[i].fine);

		}
	    }
    fclose(fp);
    fclose(new_ptr);

}
/*
void remove_file()
{

    char filename[50]="student.txt";
    if(remove(filename)==0)
    {
	printf("\n file removed \n");
    }
    else
    {
      printf("\n file not removed \n");
    }

} */
/*
void rename_file()
{
   char oldname[50]="student.txt",newname[50]="ljmca.txt";
    FILE *fp;
	struct student s;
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
		fread(&s,sizeof(struct student),1,fp);
		if(feof(fp))
			break;
		printf("\n %d %s %c %c",s.rollno,s.name,s.divi,s.clas);
	    }

	    fclose(fp);
    }
    else
    {
      printf("\n file not removed \n");
    }

} */
/*
void number_of_records()
{
     FILE *fp;
    struct student s;
    int n;
    int i,rec;
    fp=fopen("student.txt","rb");
    fseek(fp,0,SEEK_END);
   i= ftell(fp);
   printf("\n numf records ber :::  %d",i);
   n=i/sizeof(struct student);
   printf("\n num of rec %d",n);
   printf("\n which number of record you want to print ");
   scanf("%d",&rec);

   if(rec<=n)
   {
       fseek(fp,rec*sizeof(s),SEEK_SET);
       printf("\n %d %s %c %c",s.rollno,s.name,s.divi,s.clas);
   }
   else
   {
       printf("\n number of records not exist \n");
   }
   fclose(fp);
} */
/*
void search()
{
    FILE *fp;
	struct student s;
	char name1[50];
	int flag=0;
	fp=fopen("student.txt","rb");
	if(fp==NULL)
	{
		printf("\n file not opened \n");
		return;
	}

	    printf("\n Enter the student name you want to search \n");
	    scanf("%s",name1);
	    while(1)
	    {
		fread(&s,sizeof(struct student),1,fp);
		if(feof(fp))
			break;
			if(strcmp(name1,s.name)==0)
			{
			flag=1;
			printf("student found");
			printf("\n Roll NO : %d \n Name : %s \n clas :  %c \n class :  %c....%s",s.rollno,s.name,s.divi,s.clas,name1);
			return;
			}
	    }
	    if(flag==0)
		printf("\n Student not found \n");

	fclose(fp);
} */

void main()
{

    /*
	clrscr();
	printf("\n === Write =====\n");
	write();
	printf("\n === append =====\n");
	append();
	printf("\n === display_all =====\n");
	display_all();
	printf("\n === update =====\n");
	update();
	printf("\n === display_all =====\n");
	display_all();
	printf("\n === delete =====\n");
	deleterec();
	printf("\n === display_all =====\n");
	display_all();
	printf("\n === search on the basis of name =====\n");
	search();
	printf("\n === remove_file =====\n");
	remove_file();
	display_all();
	printf("\n === rename_file =====\n");
	rename_file();
	number_of_records();    */
    int n,ch;
    go:
    clrscr();
    display:

    printf("\n==========================================================");
    printf("\n1 . Write ");
    printf("\n2 . Display");
    printf("\n3 . Delete");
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
    display(n);
    goto display;
    break;
    default:
    printf("\nWrong value ");
}
    getch();
}