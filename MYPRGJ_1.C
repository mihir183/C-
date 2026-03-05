#include<stdio.h>
#include<conio.h>
#include<string.h>
void print();
void append();
void write();
void update();
void display_all();
void deleterec();
void search();
void remove_file();
void rename_file();
void number_of_records();
void logo();
typedef struct catres_managment
{
      int cid;
	char cname[30];
	int items;
	int total_worker;
	int cost_of_singel_worker;
	float dicount;
	float total_ammount;
	float payabal_ammount;

}cm ;
void logo()
{
}
void print()
{
	printf("============================================================================\n");
	printf("==================WELCOME TO FRIENT's MANAGEMMENT===========================\n");
	printf("============================================================================\n");
	printf("COLLAGE NAME:\t LJ INSTITUTE OF COMPUTER APPLICATIONS\n");
	printf("UNIERSITY:\t LJ UNIVERSITY\n");
	printf("STUDENT OF :\t INTIGRATED MCA(SEMESTER - 2)\n");
	printf("SUBJECT :\t WDT-2\n");
	printf("PROJECT NAME:\t THE CATRASE MANAGEMMENT SYSTEM.\n");
	printf("MADE BY:\n");
	printf("KANZARIYA KANJI SURESHBHAI(A-19)\n");
	printf("RAMI HARIT MAHESHBHAI(A - 53)\n");
	printf("SHAH HARSH MANISHBHAI(A - 56)\n");
	printf("DATE: %s",__DATE__);
	printf("\t\t\t\t  TIME : %s\n",__TIME__);
	printf("============================================================================\n");

}
void write()
{
    FILE *fp;
	cm p1;
	float dtotal;
	fp=fopen("PROJECT.txt","wb");
	clrscr();
	printf("==========================================================\n");
	printf("                          Enter a Record                  \n");
	printf("==========================================================\n");
	if(fp==NULL)
	{
		printf("\n file not opened \n");
		return;
	}
	else
	{
		printf("Enter a Customer id:");
		scanf("%d",&p1.cid);
		printf("Enter a Name of Customer:");
		fflush(stdin);
		gets(p1.cname);
		printf("Enter a Toatal Items:");
		scanf("%d",&p1.items);
		printf("Enter a Number of Worker:");
		scanf("%d",&p1.total_worker);
		printf("Enter a Cost of Single Employee:");
		scanf("%d",&p1.cost_of_singel_worker);
		printf("Enter a dicount:");
		scanf("%f",&p1.dicount);
		printf("total cost:");
		p1.total_ammount=p1.total_worker*p1.cost_of_singel_worker;
		printf("%.2f$\n",p1.total_ammount);
		dtotal=(p1.dicount/100)*p1.total_ammount;
		printf("The TOTAL PAYABLE AMOUNT(-%.2f%):",p1.dicount);
		p1.payabal_ammount=p1.total_ammount - dtotal;
		printf("%.2f$\n",p1.payabal_ammount);
		fwrite(&p1,sizeof(struct catres_managment),1,fp);
	}
	fclose(fp);

}
void append()
{
    FILE *fp;
	cm p1;
	float dtotal;
	fp=fopen("PROJECT.txt","ab");
	clrscr();
	printf("==========================================================\n");
	printf("                     Add The Order in Last                \n");
	printf("==========================================================\n");
	if(fp==NULL)
	{
		printf("\n file not opened \n");
		return;
	}
	else
	{
		printf("Enter a Customer id:");
		scanf("%d",&p1.cid);
		printf("Enter a Name of Customer");
		fflush(stdin);
		gets(p1.cname);
		printf("Enter a Toatal Items:");
		scanf("%d",&p1.items);
		printf("Enter a Number of Worker:");
		scanf("%d",&p1.total_worker);
		printf("Enter a Cost of Single Employee:");
		scanf("%d",&p1.cost_of_singel_worker);
		printf("Endter a dicount:");
		scanf("%f",&p1.dicount);
		printf("total cost:");
		p1.total_ammount=p1.total_worker*p1.cost_of_singel_worker;
		printf("%.2f$\n",p1.total_ammount);
		dtotal=(p1.dicount/100)*p1.total_ammount;
		printf("The TOTAL PAYABLE AMOUNT(-%.2f%):",p1.dicount);
		p1.payabal_ammount=p1.total_ammount - dtotal;
		printf("%.2f$\n",p1.payabal_ammount);
		fwrite(&p1,sizeof(struct catres_managment),1,fp);
	}
	fclose(fp);

}
void display_all()
{
    FILE *fp;
	cm p1;
	fp=fopen("PROJECT.txt","rb");
	rewind(fp);
	clrscr();
	printf("==========================================================\n");
	printf("                     All Orders\n");
	printf("==========================================================\n");

	if(fp==NULL)
	{
		printf("\n file not opened \n");
		return;
	}
	else
	{
	    while(1)
	    {
		fread(&p1,sizeof(struct catres_managment),1,fp);
		if(feof(fp))
			break;

		//printf("\n%d %s %d %d %d %d %d %d",p1.cid,p1.cname,p1.items,p1.total_worker,p1.cost_of_singel_worker,p1.dicount,p1.total_ammount,p1.payabal_ammount);
		printf("=====================data=========================\n");
		printf("\n C-ID  	      \t    \t   : %d",p1.cid);
		printf("\n Name  	        \t   : %s",p1.cname);
		printf("\n ITEMS   		   : %d",p1.items);
		printf("\n Total Worker   	   : %d",p1.total_worker);
		printf("\n Cost of Singel Worker     : %d",p1.cost_of_singel_worker);
		printf("\n Discount   		   : %2.f%",p1.dicount);
		printf("\n Total Amount   	   : %2.f$",p1.total_ammount);
		printf("\n Paybale Amount   	   : %2.f$\n",p1.payabal_ammount);
	    }

	}

	fclose(fp);
	getch();

}

void update()
{
    FILE *fp,*new_ptr;
	cm p1,p2;
	float dtotal;
	int found=0,cid;
	fp=fopen("PROJECT.txt","rb");
	clrscr();
	printf("==========================================================\n");
	printf("                     Update the Data                \n");
	printf("==========================================================\n");

	if(fp==NULL)
	{
		printf("\n file not opened \n");
		return;
	}
	new_ptr=fopen("update.txt","wb");
	if(new_ptr==NULL)
	{
		    printf("\n file not opened \n");
		    return;
	}

	 printf("Enter a Customer id:");
	scanf("%d",&cid);
		while(1)
		{
			fread(&p1,sizeof(struct catres_managment),1,fp);
			if(feof(fp))
				break;
			if(cid==p1.cid)
			{
				found=1;
				printf("Enter a Customer id:");
				scanf("%d",&p2.cid);
				printf("Enter a Name of Customer:");
				fflush(stdin);
				gets(p2.cname);
				printf("Enter a Toatal Items:");
				scanf("%d",&p2.items);
				printf("Enter a Number of Worker:");
				scanf("%d",&p2.total_worker);
				printf("Enter a Cost of Single Employee:");
				scanf("%d",&p2.cost_of_singel_worker);
				printf("Enter a dicount:");
				scanf("%f",&p2.dicount);
				printf("total cost:");
				p2.total_ammount=p2.total_worker*p2.cost_of_singel_worker;
				printf("%.2f$\n",p2.total_ammount);
				dtotal=(p2.dicount/100)*p2.total_ammount;
				printf("The TOTAL PAYABLE AMOUNT(-%.2f%):",p2.dicount);
				p2.payabal_ammount=p2.total_ammount - dtotal;
				printf("%.2f$\n",p2.payabal_ammount);
				fwrite(&p2,sizeof(struct catres_managment),1,fp);
				fwrite(&p2,sizeof(struct catres_managment),1,new_ptr);
			}
			else
			{
			    fwrite(&p1,sizeof(struct catres_managment),1,new_ptr);
			}

		}
	fclose(fp);
	fclose(new_ptr);
	if(found==0)
	    printf("\n record not found \n ");
	 else
	 {
		fp=fopen("PROJECT.txt","wb");
		if(fp==NULL)
		{
			printf("\n file not opened \n");
			return;
		}
		new_ptr=fopen("update.txt","rb");
		if(new_ptr==NULL)
		 {
			 printf("\n file not opened \n");
			 return;
		 }
		 while(1)
		 {
			fread(&p1,sizeof(struct catres_managment),1,new_ptr);
			if(feof(new_ptr))
				break;
			fwrite(&p1,sizeof(struct catres_managment),1,fp);
		 }

	 }
    fclose(fp);
    fclose(new_ptr);
}

void deleterec()
{
  FILE *fp,*new_ptr;
	cm p1,p2;
	int found=0,cid;
	fp=fopen("PROJECT.txt","rb");
	clrscr();
	if(fp==NULL)
	{
		printf("\n file not opened \n");
		return;
	}
	new_ptr=fopen("update.txt","wb");
	if(new_ptr==NULL)
	{
		    printf("\n file not opened \n");
		    return;
	}

	 printf("\n Enter the costomer id you want to  delete \n");
	 scanf("%d",&cid);
		while(1)
		{
			fread(&p1,sizeof(struct catres_managment),1,fp);
			if(feof(fp))
				break;
			if(cid==p1.cid)
			{
			    found=1;
			    continue;

			}
			else
			{
			    fwrite(&p1,sizeof(struct catres_managment),1,new_ptr);
			}

		}
	fclose(fp);
	fclose(new_ptr);
	if(found==0)
	    printf("\n record not found \n ");
	 else
	 {
		fp=fopen("PROJECT.txt","wb");
		if(fp==NULL)
		{
			printf("\n file not opened \n");
			return;
		}
		new_ptr=fopen("update.txt","rb");
		if(new_ptr==NULL)
		 {
			 printf("\n file not opened \n");
			 return;
		 }
		 while(1)
		 {
			fread(&p1,sizeof(struct catres_managment),1,new_ptr);
			if(feof(new_ptr))
				break;
			fwrite(&p1,sizeof(struct catres_managment),1,fp);
		 }

	 }
    fclose(fp);
    fclose(new_ptr);

}
void remove_file()
{

    char filename[50]="PROJECT.txt";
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
   char oldname[50]="PROJECT.txt",newname[50]="friend's mg.txt";
    FILE *fp;
	struct catres_managment p1;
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
		fread(&p1,sizeof(struct catres_managment),1,fp);
		if(feof(fp))
			break;
		//printf("\n%d %s %d %d %d %d %d %d",p1.cid,p1.cname,p1.items,p1.total_worker,p1.cost_of_singel_worker,p1.dicount,p1.total_ammount,p1.payabal_ammount);
		printf("\n C-ID  	      \t    \t   : %d",p1.cid);
		printf("\n Name  	        \t   : %s",p1.cname);
		printf("\n ITEMS   		   : %d",p1.items);
		printf("\n Total Worker   	   : %d",p1.total_worker);
		printf("\n Cost of Singel Worker     : %d",p1.cost_of_singel_worker);
		printf("\n Discount   		   : %2.f%",p1.dicount);
		printf("\n Total Amount   	   : %2.f$",p1.total_ammount);
		printf("\n Paybale Amount   	   : %2.f$",p1.payabal_ammount);
	    }

	    fclose(fp);
    }
    else
    {
      printf("\n file not removed \n");
    }

}
void number_of_records()
{
     FILE *fp;
    struct catres_managment p1;
    int n;
    int i,rec;
    clrscr();
	printf("==========================================================\n");
	printf("                 Number of Data               \n");
	printf("==========================================================\n");

    fp=fopen("friend's mg.txt","rb");
    fseek(fp,0,SEEK_END);
   i= ftell(fp);
   printf("\n numf records ber :::  %d",i);
   n=i/sizeof(struct catres_managment);
   printf("\n num of rec %d",n);
   printf("\n which number of record you want to print ");
   scanf("%d",&rec);

   if(rec<=n)
   {
       fseek(fp,rec*sizeof(p1),SEEK_SET);
       //printf("\n%d %s %d %d %d %d %d %d",p1.cid,p1.cname,p1.items,p1.total_worker,p1.cost_of_singel_worker,p1.dicount,p1.total_ammount,p1.payabal_ammount);
		printf("\n C-ID  	      \t    \t   : %d",p1.cid);
		printf("\n Name  	        \t   : %s",p1.cname);
		printf("\n ITEMS   		   : %d",p1.items);
		printf("\n Total Worker   	   : %d",p1.total_worker);
		printf("\n Cost of Singel Worker     : %d",p1.cost_of_singel_worker);
		printf("\n Discount   		   : %2.f%",p1.dicount);
		printf("\n Total Amount   	   : %2.f$",p1.total_ammount);
		printf("\n Paybale Amount   	   : %2.f$",p1.payabal_ammount);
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
	struct catres_managment p1;
	char name1[50];
	int flag=0;
	fp=fopen("friend's mg.txt","rb");
	clrscr();
	printf("==========================================================\n");
	printf("                     Cearch Data Using Name                \n");
	printf("==========================================================\n");

	if(fp==NULL)
	{
		printf("\n file not opened \n");
		return;
	}

	    printf("\n Enter the costomer name you want to search \n");
	    scanf("%s",name1);
	    while(1)
	    {
		fread(&p1,sizeof(struct catres_managment),1,fp);
		if(feof(fp))
			break;
			if(strcmp(name1,p1.cname)==0)
			{
			flag=1;
			printf("costemer found");
			//printf("\n C-ID : %d \n Name : %s \n ITEMS :  %d \n Total Worker :  %d \n Cost of Singel Worker :  %d \n Discount :  %d \n Total Amount :  %d \n Paybale Amount :  %d",p1.cid,p1.cname,p1.items,p1.total_worker,p1.cost_of_singel_worker,p1.dicount,p1.total_ammount,p1.payabal_ammount);
			printf("\n C-ID  	      \t    \t   : %d",p1.cid);
			printf("\n Name  	        \t   : %s",p1.cname);
			printf("\n ITEMS   		   : %d",p1.items);
			printf("\n Total Worker   	   : %d",p1.total_worker);
			printf("\n Cost of Singel Worker     : %d",p1.cost_of_singel_worker);
			printf("\n Discount   		   : %2.f%",p1.dicount);
			printf("\n Total Amount   	   : %2.f$",p1.total_ammount);
			printf("\n Paybale Amount   	   : %2.f$",p1.payabal_ammount);
			return;
			}
	    }
	    if(flag==0)
		printf("\n Student not found \n");

	fclose(fp);
}

void main()
{

	int n;
	clrscr();
	print();
	getch();
	clrscr();
	do
	{
		printf("==============================================================\n");
		printf("			1.Enter a Data:			      \n");
		printf("			2.Print All Data:			      \n");
		printf("			3.Enter Data(At last):			      \n");
		printf("			4.Update The Data:			      \n");
		printf("			5.Delete The Data:			      \n");
		printf("			6.search on the basis of name:			      \n");
		printf("			7.remove_file:			      \n");
		printf("			8.rename_file:			      \n");
		printf("                        9.Exit The Program:                             \n");
		printf("==============================================================\n");
		printf("Enter a Number:");
		scanf("%d",&n);
		switch(n)
		{    case 1:
			{
				write();
				break;
			}
			case 3:
			{
				append();
				clrscr();
				break;
			}
			case 2:
			{
				display_all();
				clrscr();
				break;
			}
			case 4:
			{
				update();
				clrscr();
				break;
			}
			case 5:
			{
				deleterec();
				break;
			}
		//	printf("\n === display_all =====\n");
		//	display_all();
			case 6:
			{

				search();
				break;
			}
			case 7:
			{
				remove_file();
				break;
			}
			case 8:
			{

				rename_file();
				break;
			}
   // number_of_records();
     //	getch();
		}
	}while(n!=9);

}
