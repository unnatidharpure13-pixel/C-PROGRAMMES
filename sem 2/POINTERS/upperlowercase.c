// Name: Unnati Dharpure  USN No.: CS23147
#include<stdio.h>
#include<string.h>
main()
{
	char s[50],*ptr;
	int i=0;
	printf("enter a string:");
	gets(s);                   //storing string using gets function 
	ptr=&s;                    //assigning value to pointer
	while(*ptr!='\0')    
	{
		if(*ptr>='a' && *ptr<='z')          //lowercase to uppercase
		*ptr=*ptr-32;
		else if(*ptr>='A' && *ptr<='Z')    //uppercase to lowercase
		*ptr=*ptr+32;
		else                              //invalid output
		printf("invalid input.");
		ptr++;
	}
	//printing the output
	printf("%s",s);	
}
