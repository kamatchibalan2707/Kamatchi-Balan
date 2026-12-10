#include<stdio.h>
int calculateTotal(int a,int b,int c)
{
	return a+b+c;
}
float calculateAverage(int total)
{
	return total/3.0;
}
char calculateGrade(float avg)
{
	if(avg>=85)
	   return 'A';
	else if(avg>=70)
	   return 'B';
    else if(avg>=50)
       return 'C';
    else
	   return 'F';
}
int main()
{
	int m1,m2,m3,total;
	float average;
	char grade;
	printf("enter Marks\n");
	scanf("%d%d%d",&m1,&m2,&m3);
	total=calculateTotal(m1,m2,m3);
	average=calculateAverage(total);
	grade=calculateGrade(average);
	printf("\ntotal marks=%d\n",total);
	printf("average=%2f\n",average);
	printf("grade=%c\n",grade);
	return 0;
}
