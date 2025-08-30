// Name: Unnati Dharpure  USN No.: CS23147
#include<stdio.h>
#include<string.h>
main()
{
	char s[50],*ptr;
	int count=0,c;
	printf("enter a string:");
	gets(s);          //storing string using gets function 
	ptr=&s;           //assigning value to pointer
	while(*ptr!='\0')    
	{
		//checking whether vowels are present in the string  
		if(*ptr == 'a' || *ptr == 'A' || *ptr == 'e' || *ptr == 'E' || *ptr == 'i' || *ptr == 'I' || *ptr =='o' || *ptr =='O' || *ptr == 'u' || *ptr == 'U')
		count++;
		ptr++;
	}
	//printing the count
	printf("Number of vowels in the string are:%d",count);	
}
