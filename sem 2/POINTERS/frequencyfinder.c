// Name: Unnati Dharpure  USN No.: CS23147
#include<stdio.h>
main()
{
	char str[50],value,*ptr;
	int i=0,count=0;
	printf("enter a string:");
	gets(str);      //storing value in string
	ptr=&str;       //assigning value to pointer
	printf("\nInput the character to find frequency:");
	scanf("%c",&value);
	while(*ptr!='\0')
	{
		//checking the condition
		if(*ptr == value)
		{
			count++;
		}
		ptr++;
	}
	//printing the frequency
	printf("\nThe frequency of %c is: %d",value,count);
	
}
