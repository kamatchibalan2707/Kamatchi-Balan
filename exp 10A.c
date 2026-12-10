#include<stdio.h>
void calculateBonus(float salary)
{
	float bonus;
	bonus=salary*0.10;
	printf("\nBonus=Rs.%.2f\n",bonus);
	salary=salary+bonus;
	printf("Salary Inside Function = Rs.%.2f\n, salary");
}
int main()
{
	float salary;
	printf("Enter Basic Salary :");
	scanf("%f",&salary);
	calculateBonus(salary);
	printf("Salary Inside Main=Rs.%.2f\n",salary);
	return 0;
}
