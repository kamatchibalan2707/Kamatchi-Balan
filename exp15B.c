#include <stdio.h>  

long copyFile(const char *source, const char *destination) 
{     
     FILE *fs, *fd;     
	 int ch;     
	 long count = 0;      
	 
	 fs = fopen(source, "r");     
	 if (fs == NULL)         
	    return -1;          /* source not found */     
	 fd = fopen(destination, "w");     
	 if (fd == NULL)    
	{         
	     fclose(fs);         
		 return -2;          /* cannot create destination */    
	}     
	while ((ch = fgetc(fs)) != EOF)     
	{         
	      fputc(ch, fd);         
		  count++;     
	} 
	fclose(fs);     
	fclose(fd);     
	return count; 
}  

int main(int argc, char *argv[]) 
{     
     long result;      
	 
	 if (argc != 3)     
	 {         
	    printf("Usage: %s <source> <destination>\n", argv[0]);         
		return 1;     
	 }      
	 
	 result = copyFile(argv[1], argv[2]);     
	 if (result == -1)         
	     printf("Error: Source file '%s' not found.\n",                
		    argv[1]);     
	 else if (result == -2)         
	     printf("Error: Cannot create '%s'.\n", argv[2]);     
	 else         
	     printf("File copied successfully. Characters copied : %ld\n",                
		        result);     
	 return 0; 
}

