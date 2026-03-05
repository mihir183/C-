/*
	The Projact of Pathologi
		By:Poojan Raval,
		   Parth Raval,
		   Umang Kanzariya
*/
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
typedef struct pathology_management_system
{
	char Patient_Name[30];
	int Age;
	char Gender[10];
	int Patient_ID;
	int HAEMOGLOBIN;
	char TOTAL_LEUKOCYTH_COUNT[7];
	int NEUTROPHILS;
	int LYMPHOCYTES;
	int EOSINOPHILS;
	int MONOCYTES;
	int BASOPHILS;

}py ;
void write()
{
    FILE *fp;
	py p1;
	float dtotal;
	fp=fopen("PROJECT.txt","wb");
	clrscr();
	printf("===================================================================\n");
	printf(" HAEMATOLOGY(Performed on Full Automated Haemto Analyser XP-100)  \n");
	printf("===================================================================\n");
	if(fp==NULL)
	{
		printf("\n file not opened \n");
		return;
	}
	else
	{
		printf("Enter a Patient ID:");
		scanf("%d",&p1.Patient_ID);
		printf("Enter a Patient Name:");
		fflush(stdin);
		gets(p1.Patient_Name);
		printf("Enter a Gender Of Patient:");
		fflush(stdin);
		gets(p1.Gender);
		printf("Enter a Age of Patient:");
		scanf("%d",&p1.Age);
		clrscr();
		printf("====================================================\n");
		printf("                        Enter a Data                \n");
		printf("====================================================\n");
		printf("HAEMOGLOBIN (12-15):");
		scanf("%d",&p1.HAEMOGLOBIN);
		printf("TOTAL_LEUKOCYTH_COUNT (4000-11000):");
		fflush(stdin);
		gets(p1.TOTAL_LEUKOCYTH_COUNT);
		printf("NEUTROPHILS (40-70):");
		scanf("%d",&p1.NEUTROPHILS);
		printf("LYMPHOCYTES (20-40):");
		scanf("%d",&p1.LYMPHOCYTES);
		printf("EOSINOPHILS (10-20):");
		scanf("%d",&p1.EOSINOPHILS);
		printf("MONOCYTES (2-10):");
		scanf("%d",&p1.MONOCYTES);
		printf("BASOPHILS (10-12):");
		scanf("%d",&p1.BASOPHILS);
		fwrite(&p1,sizeof(struct pathology_management_system),1,fp);
	}
	fclose(fp);

}
void append()
{
    FILE *fp;
	py p1;
	float dtotal;
	fp=fopen("PROJECT.txt","ab");
	clrscr();
	printf("===================================================================\n");
	printf(" HAEMATOLOGY(Performed on Full Automated Haemto Analyser XP-100)  \n");
	printf("===================================================================\n");
	if(fp==NULL)
	{
		printf("\n file not opened \n");
		return;
	}
	else
	{
		printf("Enter a Patient ID:");
		scanf("%d",&p1.Patient_ID);
		printf("Enter a Patient Name:");
		fflush(stdin);
		gets(p1.Patient_Name);
		printf("Enter a Gender Of Patient:");
		fflush(stdin);
		gets(p1.Gender);
		printf("Enter a Age of Patient:");
		scanf("%d",&p1.Age);
		clrscr();
		printf("====================================================\n");
		printf("                        Enter a Data                \n");
		printf("====================================================\n");
		printf("HAEMOGLOBIN (12-15):");
		scanf("%d",&p1.HAEMOGLOBIN);
		printf("TOTAL_LEUKOCYTH_COUNT (4000-11000):");
		fflush(stdin);
		gets(p1.TOTAL_LEUKOCYTH_COUNT);
		printf("NEUTROPHILS (40-70):");
		scanf("%d",&p1.NEUTROPHILS);
		printf("LYMPHOCYTES (20-40):");
		scanf("%d",&p1.LYMPHOCYTES);
		printf("EOSINOPHILS (10-20):");
		scanf("%d",&p1.EOSINOPHILS);
		printf("MONOCYTES (2-10):");
		scanf("%d",&p1.MONOCYTES);
		printf("BASOPHILS (10-12):");
		scanf("%d",&p1.BASOPHILS);
		fwrite(&p1,sizeof(struct pathology_management_system),1,fp);
	}
	fclose(fp);

}
void display_all()
{
    FILE *fp;
	py p1;
	fp=fopen("PROJECT.txt","rb");
	rewind(fp);
	clrscr();

	print();
	if(fp==NULL)
	{
		printf("\n file not opened \n");
		return;
	}
		else
	{
	    while(1)
	    {
		fread(&p1,sizeof(struct pathology_management_system),1,fp);
		if(feof(fp))
			break;
		printf("=================================================================\n");
		printf("Patient Name:%s\t\tGender:%s\tReceip No:%d\n",p1.Patient_Name,p1.Gender,p1.Patient_ID);
		printf("Age:%d\t\t\t\t Collection Date:%s\n",p1.Age,__DATE__);
		printf("=================================================================\n");
		printf("INVESTIGATION\t\t RESULT \t UNIT \tREFRENCE RANGE\n");
		printf("HAEMOGLOBIN  \t\t %d\t   \tgmdi\t 13-17  \n",p1.HAEMOGLOBIN);
		printf("TOTAL_LEUKOCYTH_COUNT    %s \t\tCUMM\t 4000-11000  \n",p1.TOTAL_LEUKOCYTH_COUNT);
		printf("\nDIFFERENTIAL LEUCOCYTE COUNT\n\n");
		printf("NEUTROPHILS  \t\t %d    \t\t  %  \t 40-70\n",p1.NEUTROPHILS);
		printf("LYMPHOCYTES   \t\t %d    \t\t  % \t 20-40\n",p1.LYMPHOCYTES);
		printf("EOSINOPHILS  \t\t %d    \t\t  % \t 1-6\n",p1.EOSINOPHILS);
		printf("MONOCYTES   \t\t %d    \t\t  % \t 2-10\n",p1.MONOCYTES);
		printf("BASOPHILS   \t\t %d   \t\t  % \t 1-2\n",p1.BASOPHILS);
		getch();
	    }

	}

	fclose(fp);
	getch();

}

void update()
{
    FILE *fp,*new_ptr;
	py p1,p2;
	int found=0,Patient_ID;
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

	 printf("Enter a Patient_ID:");
	scanf("%d",&Patient_ID);
		while(1)
		{
			fread(&p1,sizeof(struct pathology_management_system),1,fp);
			if(feof(fp))
				break;
			if(Patient_ID==p1.Patient_ID)
			{
				found=1;
				printf("Enter a Patient ID:");
				scanf("%d",&p2.Patient_ID);
				printf("Enter a Patient Name:");
				fflush(stdin);
				gets(p2.Patient_Name);
				printf("Enter a Gender Of Patient:");
				fflush(stdin);
				gets(p2.Gender);
				printf("Enter a Age of Patient:");
				scanf("%d",&p2.Age);
				clrscr();
				printf("====================================================\n");
				printf("                        Enter a Data                \n");
				printf("====================================================\n");
				printf("HAEMOGLOBIN (12-15):");
				scanf("%d",&p2.HAEMOGLOBIN);
				printf("TOTAL_LEUKOCYTH_COUNT (4000-11000):");
				fflush(stdin);
				gets(p2.TOTAL_LEUKOCYTH_COUNT);
				printf("NEUTROPHILS (40-70):");
				scanf("%d",&p2.NEUTROPHILS);
				printf("LYMPHOCYTES (20-40):");
				scanf("%d",&p2.LYMPHOCYTES);
				printf("EOSINOPHILS (10-20):");
				scanf("%d",&p2.EOSINOPHILS);
				printf("MONOCYTES (2-10):");
				scanf("%d",&p2.MONOCYTES);
				printf("BASOPHILS (10-12):");
				scanf("%d",&p2.BASOPHILS);
				fwrite(&p2,sizeof(struct pathology_management_system),1,new_ptr);
			}
			else
			{
			    fwrite(&p1,sizeof(struct pathology_management_system),1,new_ptr);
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
			fread(&p1,sizeof(struct pathology_management_system),1,new_ptr);
			if(feof(new_ptr))
				break;
			fwrite(&p1,sizeof(struct pathology_management_system),1,fp);
		 }

	 }
    fclose(fp);
    fclose(new_ptr);
}

void deleterec()
{
  FILE *fp,*new_ptr;
	py p1,p2;
	int found=0,Patient_ID;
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
	 scanf("%d",&Patient_ID);
		while(1)
		{
			fread(&p1,sizeof(struct pathology_management_system),1,fp);
			if(feof(fp))
				break;
			if(Patient_ID==p1.Patient_ID)
			{
			    found=1;
			    continue;

			}
			else
			{
			    fwrite(&p1,sizeof(struct pathology_management_system),1,new_ptr);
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
			fread(&p1,sizeof(struct pathology_management_system),1,new_ptr);
			if(feof(new_ptr))
				break;
			fwrite(&p1,sizeof(struct pathology_management_system),1,fp);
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
	struct pathology_management_system p1;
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
		fread(&p1,sizeof(struct pathology_management_system),1,fp);
		if(feof(fp))
			break;
		printf("=================================================================\n");
		printf("Patient Name:%s\t\tGender:%s\tReceip No:%d\n",p1.Patient_Name,p1.Gender,p1.Patient_ID);
		printf("Age:%d\t\t\t\t Collection Date:%s\n",p1.Age,__DATE__);
		printf("=================================================================\n");
		printf("INVESTIGATION\t\t RESULT \t UNIT \tREFRENCE RANGE\n");
		printf("HAEMOGLOBIN  \t\t %d\t   \tgmdi\t 13-17  \n",p1.HAEMOGLOBIN);
		printf("TOTAL_LEUKOCYTH_COUNT    %s \t\tCUMM\t 4000-11000  \n",p1.TOTAL_LEUKOCYTH_COUNT);
		printf("\n\nDIFFERENTIAL LEUCOCYTE COUNT\n");
		printf("NEUTROPHILS  \t\t %d    \t\t  %  \t 40-70\n",p1.NEUTROPHILS);
		printf("LYMPHOCYTES   \t\t %d    \t\t  % \t 20-40\n",p1.LYMPHOCYTES);
		printf("EOSINOPHILS  \t\t %d    \t\t  % \t 1-6\n",p1.EOSINOPHILS);
		printf("MONOCYTES   \t\t %d    \t\t  % \t 2-10\n",p1.MONOCYTES);
		printf("BASOPHILS   \t\t %d   \t\t  % \t 1-2\n",p1.BASOPHILS);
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
    struct pathology_management_system p1;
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
   n=i/sizeof(struct pathology_management_system);
   printf("\n num of rec %d",n);
   printf("\n which number of record you want to print ");
   scanf("%d",&rec);

   if(rec<=n)
   {
       fseek(fp,rec*sizeof(p1),SEEK_SET);
       printf("=================================================================\n");
       printf("Patient Name:%s\t\tGender:%s\tReceip No:%d\n",p1.Patient_Name,p1.Gender,p1.Patient_ID);
       printf("Age:%d\t\t\t\t Collection Date:%s\n",p1.Age,__DATE__);
       printf("=================================================================\n");
       printf("INVESTIGATION\t\t RESULT \t UNIT \tREFRENCE RANGE\n");
       printf("HAEMOGLOBIN  \t\t %d\t   \tgmdi\t 13-17  \n",p1.HAEMOGLOBIN);
       printf("TOTAL_LEUKOCYTH_COUNT    %s \t\tCUMM\t 4000-11000  \n",p1.TOTAL_LEUKOCYTH_COUNT);
       printf("\nDIFFERENTIAL LEUCOCYTE COUNT\n\n");
       printf("NEUTROPHILS  \t\t %d    \t\t  %  \t 40-70\n",p1.NEUTROPHILS);
       printf("LYMPHOCYTES   \t\t %d    \t\t  % \t 20-40\n",p1.LYMPHOCYTES);
       printf("EOSINOPHILS  \t\t %d    \t\t  % \t 1-6\n",p1.EOSINOPHILS);
       printf("MONOCYTES   \t\t %d    \t\t  % \t 2-10\n",p1.MONOCYTES);
       printf("BASOPHILS   \t\t %d   \t\t  % \t 1-2\n",p1.BASOPHILS);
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
	struct pathology_management_system p1;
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
		fread(&p1,sizeof(struct pathology_management_system),1,fp);
		if(feof(fp))
			break;
			if(strcmp(name1,p1.Patient_Name)==0)
			{
			flag=1;
			printf("=================================================================\n");
			printf("Patient Name:%s\t\tGender:%s\tReceip No:%d\n",p1.Patient_Name,p1.Gender,p1.Patient_ID);
			printf("Age:%d\t\t\t\t Collection Date:%s\n",p1.Age,__DATE__);
			printf("=================================================================\n");
			printf("INVESTIGATION\t\t RESULT \t UNIT \tREFRENCE RANGE\n");
			printf("HAEMOGLOBIN  \t\t %d\t   \tgmdi\t 13-17  \n",p1.HAEMOGLOBIN);
			printf("TOTAL_LEUKOCYTH_COUNT    %s \t\tCUMM\t 4000-11000  \n",p1.TOTAL_LEUKOCYTH_COUNT);
			printf("\nDIFFERENTIAL LEUCOCYTE COUNT\n\n");
			printf("NEUTROPHILS  \t\t %d    \t\t  %  \t 40-70\n",p1.NEUTROPHILS);
			printf("LYMPHOCYTES   \t\t %d    \t\t  % \t 20-40\n",p1.LYMPHOCYTES);
			printf("EOSINOPHILS  \t\t %d    \t\t  % \t 1-6\n",p1.EOSINOPHILS);
			printf("MONOCYTES   \t\t %d    \t\t  % \t 2-10\n",p1.MONOCYTES);
			printf("BASOPHILS   \t\t %d   \t\t  % \t 1-2\n",p1.BASOPHILS);
			return;
			}
	    }
	    if(flag==0)
		printf("\n Student not found \n");

	fclose(fp);
}
void print()
{
	printf("\t\t\tFRIEND's NURSING & MATERNITY HOME\n");
	printf("\t\t\t\BUS STAND,VIRAMGAM,AHMEDABAD\n\n");
	printf("MOBILE NO:\n");
	printf("Poojan Raval:9825742162\nParth raval:8849838169\nUmang Kanzariya:7435942701\n\n");
	printf("CMO ALLD RIG NO:EP28 1474\n");
}
void main()
{

	int n;
	clrscr();
	do
	{
		print();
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
				clrscr();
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
		}
	}while(n!=9);

}
