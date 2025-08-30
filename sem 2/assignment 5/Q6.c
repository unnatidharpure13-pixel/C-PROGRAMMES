// Name: Unnati Dharpure  USN No.: CS23147
#include<stdio.h>
main()
{
	char s[50],*ptr;
	int i=0;
	printf("enter a string:");
	//storing string using gets function 
	gets(s);    
	//assigning value to pointer              
	ptr=&s;                    
	while(*ptr!='\0')    
	{
		//lowercase to uppercase
		if(*ptr>='a' && *ptr<='z')          
		*ptr=*ptr-32;
		//uppercase to lowercase
		else if(*ptr>='A' && *ptr<='Z')   
		*ptr=*ptr+32;
	    //invalid output
		else                             
		printf("invalid input.");
		ptr++;
	}
	//printing the output
	printf("%s",s);	
}
