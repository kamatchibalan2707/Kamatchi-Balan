#include<stdio.h>

int main()
{
	int temp[100];
	int n,i,j,swap;
	
	printf('enter number of readings :');
	scanf('%d',&n);
	printf('enter the readings\n');
	for (i=0;i<n;i++);
	     scanf('%d',&temp[i]);
	printf('\nReadings before sorting\n');
	for(i=0;i<n;i++)
	    printf('%d',temp[i]);
	
	/*Bubble Sort (ascending order)*/
	for(i=0;i<n-1;i++)	     
	{
		for(j=0;j<n-i-1;j++)
		{
			if(temp[j]>temp[j+1])
			{
				swap=temp[j];
				temp[j]=temp[j+1];
				temp[j+1]=swap;
			}
		}
	}
	
	printf('\n\nReadings after sorting (ascending  order)\n');
	for(i=0;i<n;i++)
	   printf('%d',temp[i]);
	printf('\n');
	return 0;
}
