#include<stdio.h>

long long factorial(int n)
{
	if (n<=1)
	 return 1;                     /*base case*/
	return n*factorial(n-1);       /*recursive case*/ 
}

int fibonacci(int n)
{
	if (n==0)
	   return 0;                   /*base cases*/
	if(n==1)
	   return 1;
	return fibonacci(n-1)+fibonacci(n-2);      
}

int main()
{
	int n , i;
	printf("enter a number (0to20):");
	scanf("%d",&n);
	
	if(n<0||n>20)
	{
		printf("Invalid input. enter a number between 0 and 20.\n");
		return 0;
	}
	printf("\nFactorial of %d=%lld\n",n,factorial(n));
	printf("First %d terms of the Fibonacci series :",n);
	for(i=0;i<n;i++)
	    printf("%d",fibonacci(i));
	printf("\n");
	return 0;    
}
