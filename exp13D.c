#include <stdio.h>  
int libraryCount = 0;           /* global variable */  

void registerVisitor(void) 
{     
     int visitsToday = 0;        /* auto: reset on every call */     
	 static int totalVisitors = 0; /* static: keeps its value */     
	 extern int libraryCount;    /* extern: the global variable */      
	 
	 visitsToday++;     
	 totalVisitors++;     
	 libraryCount++;      
	 
	 printf("auto = %d    static = %d    extern = %d\n",            
	 visitsToday, totalVisitors, libraryCount); 
} 

int main() 

{     
     register int i;             /* register: loop counter */     
	 int n;      
	 printf("Enter number of visitors : ");     
	 scanf("%d", &n);      
	 printf("\nVisitor Entry Details\n");     
	 for (i = 1; i <= n; i++) 
	{         
	      printf("Visitor %d : ", i);         
		  registerVisitor();     
	} 
	return 0; 
} 
