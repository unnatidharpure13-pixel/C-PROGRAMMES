// Name: Unnati Dharpure  USN No.: CS23147
#include<stdio.h>
#include<string.h>
main()
{
	char s[50],*ptr;
	int i=0,count=0;
	printf("enter a string:");
	gets(s);                   //storing string using gets function 
	ptr=&s;                    //assigning value to pointer
	while(*ptr!='\0')    
	{
		//checking whether they're all chars
		if((*ptr>='a' && *ptr<='z') || (*ptr>='A' && *ptr<='Z')) 
		count++;        
		ptr++;
	}
	//printing the output
	printf("The number of words: %d",count);	
}
