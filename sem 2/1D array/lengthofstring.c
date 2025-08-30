//  Name: Unnati Dharpure  USN No.: CS23147
#include<stdio.h>
main()
{
	char str[50],*ptr;
	int len=0;
	printf("enter string:");
	scanf("%s",str);
	ptr=str;
	while(*ptr!='\0')
	{
		
		len++;
		ptr++;
	}
	printf("length of string is %d",len);
}
