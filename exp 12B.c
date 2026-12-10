#include <stdio.h>
#include <stdlib.h>
int main()
{
	float *price, *newPrice;
	int n,extra , i;
	float total =0;
	
	printf("enter intial number of items :");
	scanf("%d",&n);
	
	price=(float *)malloc(n*sizeof(float));
	if(price==NULL)
	{
		printf("Memory aloocation failed.\n");
		return 1;
	}
	printf("enter prices of the items\n");
	for(i=0;i<n;i++)
	   scanf("%f",&price[i]);
	
	printf("enter number of additional items :");
	scanf("%d",&extra);
	
	newPrice=(float*)realloc(price,(n+extra)*sizeof(float));
	if(newPrice==NULL)
	{
		printf("Memory reallocation failed.\n");
		free(price);
		return 1;
	}
	price = newPrice;
	
	printf("enter prices of the additional items\n");
	for(i=0;i<n+extra;i++)
	  scanf("%f",&price[i]);
	  
	for(i=0;i<n+extra;i++)
	   total +=price[i];
	printf("\nTotal Shopping Bill = Rs.%.2f\n",total);
	free(price);
	return 0;  
}
