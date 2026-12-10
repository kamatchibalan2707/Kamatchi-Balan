#include<stdio.h>
struct Student
{
	int roll;
	char name[30];
	float marks;
};
int main()
{
	struct Student s[100], topper;
	int n,i;
	printf("enter number of students:");
	scanf("%d",&n);
	for(i=0;i<n;i++)
	{
		printf("\nStudent %d\n",i+1);
		printf("Roll No :");
		scanf("%d",&s[i].roll);
		printf("Name : ");
		scanf("%s",s[i].name);
		printf("Marks : ");
		scanf("%f",&s[i].marks);
		
	}
	topper=s[0];
	for(i=1;i<n;i++)
	{
		if(s[i].marks>topper.marks)
		    topper=s[i];
	}
	printf("\nStudent Details\n");
	for(i=0;i<n;i++)
	   printf("%d\t%s\t%.2f\n",s[i].roll,s[i].name,s[i].marks);
	printf("\nHighest Scorer\n");
	printf("Roll No: %d\n",topper.roll);
	printf("Name:%s\n",topper.name);
	printf("Marks:%.2f\n",topper.marks);
	return 0;
}
