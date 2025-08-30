// Name: Unnati Dharpure  USN No.: CS23147
#include<stdio.h>
main()
{
	char str[50],*ptr;
	int i=0,len=0;
	printf("Enter a string:");
	scanf("%s",&str);
	while(str[i]!='\0')
	{
		len++;
		i++;
	}
	ptr=&str[len-1];
	while(len>=0)
	{
		printf("%c",*ptr);
		ptr--;
		len--;
	}
}	
