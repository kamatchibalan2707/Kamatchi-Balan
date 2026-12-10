#include <stdio.h> 

int main() 
{ 
    FILE *fp; 
	int n, m, i, roll; 
	char name[30]; 
	float marks; 
	
	/* Create the file and write the records ("w" mode) */ 
	fp = fopen("students.txt", "w"); 
	if (fp == NULL) 
	{ 
	   printf("File could not be opened.\n"); 
	   return 1;
	} 
	printf("Enter number of students : "); 
	scanf("%d", &n); 
	printf("Enter Roll No, Name and Marks of each student\n"); 
	for (i = 0; i < n; i++) 
	{ 
	   scanf("%d %s %f", &roll, name, &marks); 
	   fprintf(fp, "%d %s %.2f\n", roll, name, marks);     
	}     
	fclose(fp);      
	/* Add more records at the end of the file ("a" mode) */     
	fp = fopen("students.txt", "a");     
	if (fp == NULL)    
	{       
	   printf("File could not be opened.\n");         
	   return 1;     
	}     
	printf("\nEnter number of additional students : ");     
	scanf("%d", &m);     
	for (i = 0; i < m; i++)     
	{         
	     scanf("%d %s %f", &roll, name, &marks);         
		 fprintf(fp, "%d %s %.2f\n", roll, name, marks);  
	}     
	fclose(fp);      
	/* Read and display all the records ("r" mode) */     
	fp = fopen("students.txt", "r");     
	if (fp == NULL)     
	{   
	    printf("File could not be opened.\n");         
		return 1;    
	}     
	printf("\nStudent Records\n\n");     
	while (fscanf(fp, "%d %s %f", &roll, name, &marks) == 3)         
	     printf("%d %s %.2f\n", roll, name, marks);     
	fclose(fp);     
	return 0; 
} 
