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
	while(s[i]!='\0')    
	{
		if((s[i]>='a' && s[i]<='z') || (s[i]>='A' && s[i]<='Z')) 
		count++;        
		i++;
	}
	//printing the output
	printf("%d",count);	
}
