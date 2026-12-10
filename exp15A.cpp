#include <stdio.h> 

struct Student 
{ 
   int roll; 
   char name[30]; 
   float marks; 
}; 

void readStudents(struct Student *s, int n) 
{ 
   int i; 
   for (i = 0; i < n; i++) 
   { 
      printf("Enter Roll No, Name, Marks of Student %d : ", i + 1); 
	  scanf("%d %s %f", &(s + i)->roll, (s + i)->name, &(s + i)->marks); 
	} 
} 
void saveToFile(struct Student *s, int n) 

{     
    FILE *fp;     
	int i;     
	fp = fopen("students.txt", "w");     
	if (fp == NULL)     
	{         
	   printf("File could not be opened.\n");         
	   return;     
	}     
	for (i = 0; i < n; i++)         
	    fprintf(fp, "%d %s %.2f\n", (s + i)->roll,                 
		(s + i)->name, (s + i)->marks);     
	fclose(fp); 
} 
void displayFromFile(void) 
{     
    FILE *fp;     
	struct Student st;     
	fp = fopen("students.txt", "r");     
	if (fp == NULL)     
	{         
	   printf("File could not be opened.\n");         
	   return;     
	}     
	while (fscanf(fp, "%d %s %f", &st.roll, st.name, &st.marks) == 3)         
	     printf("%d %s %.2f\n", st.roll, st.name, st.marks);     
	fclose(fp); 
} 

float calculateAverage(struct Student *s, int n) 
{     
    int i;     
	float total = 0;     
	for (i = 0; i < n; i++)         
	     total += (s + i)->marks;     
	return total / n; 
}  

struct Student *findTopper(struct Student *s, int n) 
{    
     struct Student *topper = s;     
	 int i;     
	 for (i = 1; i < n; i++)         
	     if ((s + i)->marks > topper->marks)             
		     topper = s + i;     
	 return topper; 
}  

int main() 
{     
    struct Student s[100];     
	struct Student *topper;
	int n;      
	
	printf("Enter number of students : ");     
	scanf("%d", &n);     
	if (n < 1 || n > 100)    
	{         
	    printf("Invalid number of students.\n");         
		return 1;    
	}      
	
	readStudents(s, n);     
	saveToFile(s, n);      
	
	printf("\nStudent Records (from students.txt)\n\n");     
	displayFromFile();      
	printf("\nAverage Marks : %.2f\n", calculateAverage(s, n));     
	topper = findTopper(s, n);     
	printf("Topper        : %s (%.2f)\n",            
	       topper->name, topper->marks);     
	return 0; 
} 
