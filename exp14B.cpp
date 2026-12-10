#include <stdio.h>  

struct Patient 
{     
     int id;     
	 char name[30];     
	 int age; 
};

int main() 
{     
     FILE *fp;     
	 struct Patient p;     
	 int n, i, key, found = 0;     
	 
	 fp = fopen("patients.dat", "wb");     
	 if (fp == NULL)     
	 {         
	      printf("File could not be opened.\n");         
		  return 1;     
	 }     
	 printf("Enter number of patients : ");     
	 scanf("%d", &n);    
	 for (i = 0; i < n; i++)     
	 {         
	      printf("\nPatient %d\n", i + 1);         
		  printf("Patient ID : ");         
		  scanf("%d", &p.id);         
		  printf("Name : ");         
		  scanf("%s", p.name);         
		  printf("Age : ");         
		  scanf("%d", &p.age);         
		  fwrite(&p, sizeof(struct Patient), 1, fp);     
	 }     
	 fclose(fp); 
	 
	 
	 fp = fopen("patients.dat", "rb");     
	 if (fp == NULL)     
	 {         
	    printf("File could not be opened.\n");         
		return 1;     
	 }
	      printf("\nEnter Patient ID to search : ");     
		  scanf("%d", &key);     
		  while (fread(&p, sizeof(struct Patient), 1, fp) == 1)     
		  {         
		       if (p.id == key)        
			   {             
			       found = 1;             
				   printf("\nPatient Found\n");             
				   printf("Patient ID : %d\n", p.id);             
				   printf("Name       : %s\n", p.name);             
				   printf("Age        : %d\n", p.age);             
				   break;        
			   }     
		  }    
		  if (!found)         
		     printf("\nPatient Not Found\n");     
			 fclose(fp);     
			 return 0; 
	} 
	 
