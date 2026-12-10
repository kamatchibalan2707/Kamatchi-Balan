#include <stdio.h> 
union SensorData 
{ 
  int digital; 
  float analog;
  char status;
};  
struct SensorRecord 
{     
    int digital;     
	float analog;     
	char status;   
};  

int main()
{
 union SensorData reading;  
 int choice;      
 
 printf("1. Digital Sensor (integer value)\n");     
 printf("2. Analog Sensor (float value)\n");     
 printf("3. Status Sensor (character)\n");     
 printf("Enter sensor type : ");     
 scanf("%d", &choice);      
 
 switch (choice) 
   {         
        case 1:             
		     printf("Enter digital value : ");             
			 scanf("%d", &reading.digital);             
			 printf("\nStored Digital Value : %d\n", reading.digital);   
		     break;         
	    case 2:            
		     printf("Enter analog value : ");             
			 scanf("%f", &reading.analog);             
			 printf("\nStored Analog Value : %.2f\n", reading.analog); 
			 break;         
	    case 3:             
		     printf("Enter status character : ");             
			 scanf(" %c", &reading.status);             
			 printf("\nStored Status : %c\n", reading.status);             
			 break;         
		default:             
		    printf("\nInvalid Choice\n");             
			return 0;     
	} 
	printf("Size of union SensorData    : %d bytes\n",            
	     (int)sizeof(union SensorData));     
	printf("Size of struct SensorRecord : %d bytes\n",            
	     (int)sizeof(struct SensorRecord));     
	return 0;
 } 
			
