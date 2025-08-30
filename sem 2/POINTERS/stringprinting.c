// Name: Unnati Dharpure  USN No.: CS23147
#include<stdio.h>
main()
{
	char str[50],*ptr;
	printf("enter a string:");
	gets(str);      //storing value in string
	ptr=&str;       //assigning address to pointer
	
	while(*ptr!='\0')
	{
		printf("%c",*ptr);
		ptr++;
	}
}
