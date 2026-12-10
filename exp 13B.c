#include <stdio.h> 
struct Salary 
{
   float basic;
   float hra;
   float da;
}; 
struct Employee 
{ 
   int id;
   char name[30]; 
   struct Salary sal;
}; 
int main() 
{ 
   struct Employee emp; 
   float net; 
   printf("Employee ID : ");   
   scanf("%d",&emp.id);  
   printf("Name : ");     
   scanf("%s",emp.name);     
   printf("Basic Salary : ");     
   scanf("%f",&emp.sal.basic);     
   printf("HRA : ");     
   scanf("%f",&emp.sal.hra);     
   printf("DA : ");     
   scanf("%f",&emp.sal.da);     
   net=emp.sal.basic+emp.sal.hra+emp.sal.da;     
   printf("\nEmployee Details\n");     
   printf("Employee ID : %d\n",emp.id);     
   printf("Name : %s\n",emp.name);     
   printf("Basic Salary : %.2f\n",emp.sal.basic);     
   printf("HRA : %.2f\n",emp.sal.hra);     
   printf("DA : %.2f\n",emp.sal.da);     
   printf("Net Salary : %.2f\n",net);     
   return 0; 
} 
