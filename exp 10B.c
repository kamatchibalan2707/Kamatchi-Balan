#include<stdio.h>
void correctTemperature(float *temp)
{
	*temp=*temp+0.5;
}
int main()
{
	float temperature;
	printf("Measures Temperature :");
	scanf("%f",&temperature);
	correctTemperature(&temperature);
	printf("\nCorrected Temperature =%.2f\n",temperature);
	return 0;
}
