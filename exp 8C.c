#include<stdio.h>
#include<string.h>

int main()
{
	char sentence[100], keyword[30];
	char *position;
	
	printf("enter sentence : ");
	fgets(sentence, sizeof(sentence),stdin);
	sentence[strcspn(sentence,"\n")]="\0";  /*remove newline*/
	
	printf("enter keyword :");
	scanf("%29s", keyword);
	
	position=strstr(sentence,keyword);
	if(position!=NULL)
	   printf("\nkeyword found at position %d\n",(int)(position-sentence)+1);
	else
	   printf("\nkeyword not found\n");
	return 0;   
	   
}
