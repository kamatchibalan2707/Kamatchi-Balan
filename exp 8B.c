#include <stdio.h>
#include <string.h>

int main()
{
	char username[30],email[60], password[20];
	char storedpassword[]="admin123";
	
	printf("enter employee username :");
	scanf("%29s",username);
	
	strcpy(email, username);
	strcat(email,"@company.com");
	printf("\nGenerated Email ID : %s\n",email);
	
	printf("\nenter password : ");
	scanf("%19s", password);
	
	if (strcmp(password,storedpassword)==0)
	   printf("access granted\n");
	   
	else
	printf("access denied\n");
	
	return 0;
}
