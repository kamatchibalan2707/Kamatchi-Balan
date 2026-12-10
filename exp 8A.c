#include<stdio.h>
#include<string.h>

int main()
{
	char username[30],backup[30];
	int length;
	
	printf("enter username :");
	scanf("%29",username);
	
	length = strlen(username);
	printf("\nusername length : %d\n",length);
	
	if(length>=5 && length <=15)
	{
		strcpy(backup,username);
		printf("status : valid username\n");
		printf("original username : %s\n",username);
		printf("backup copy       : %s\n",backup);
	}
	else
	{
		printf("status : invalid username (use 5 to 15 characters)\n");
	}
	return 0;
}
