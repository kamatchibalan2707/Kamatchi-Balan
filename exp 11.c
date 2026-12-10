#include <stdio.h>
int main()
{
	int marks[100],n;
	int *p;
	int i;
	int max,min,sum=0;
	int A=0,B=0,C=0,D=0;
	printf("enter number of students:");
	scanf("%d",&n);
	printf("enter marks:\n");
	for(i=0;i<n;i++)
	   scanf("%d",&marks[i]);
	p=marks;
	max=min=*p;
	for(i=0;i<n;i++)
	{
		if(*(p+i)>max)
		   max=*(p+i);
		if(*(p+i)<min)
		   min=*(p+i);
		sum+= *(p+i);
		if(*(p+i)>=90)
		    A++;
		else if(*(p+i)>=75)
		    B++;
		else if (*(p+i)>=60)
		    C++;
		else
		    D++;		    
	}
	printf("\nHighest Mark :%d",max);
	printf("\nLowest Mark :%d",min);
	printf("\nAverage :%.2f",(float)sum/n);
	printf("\n\nGrade Count");
	printf("\nA : %d", A);
	printf("\nB : %d", B);
	printf("\nC : %d", C);
	printf("\nD : %d", D);
	return 0;	
}
