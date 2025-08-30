// Name: Unnati Dharpure  USN No.: CS23147
#include<stdio.h>
#include<string.h>
main()
{
	char s[50],*ptr;
	int digit=0,alphabet=0,special=0;
	printf("enter a string:");
	gets(s);                   //storing string using gets function 
	ptr=&s;                    //assigning value to pointer
	while(*ptr!='\0')    
	{
		//counting all the alphabets
		if((*ptr>='a' && *ptr<='z') || (*ptr>='A' && *ptr<='Z')) 
		alphabet++;     
		//counting all the digits   
		else if(*ptr>='0' && *ptr<='9') 
		digit++;
		//counting all the special chars including whitespaces
		else
		special++;
		ptr++;
	}
	//printing the output
	printf("The number of alphabets: %d\n",alphabet);	
	printf("The number of digits: %d\n",digit);
	printf("The number of special characters: %d",special);		
}
