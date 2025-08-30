//Name: Unnati Dharpure    Roll no. : CS23147
#include<stdio.h>
#include<string.h>
main()
{
	char str1[50],str2[50],*p1,*p2;
	int len1=0,len2=0,flag=0;
	//storing string
	printf("enter first string:");
	gets(str1);
	printf("enter second string:");
	gets(str2);
	p1=&str1;
	p2=&str2;
	//finding length of string 1
	while(*p1!='\0')
	{
		len1++;
		p1++;
	}
	//finding length of string 2
	while(*p2!='\0')
	{
		len2++;
		p2++;
	}
	//checking whether the length is equal in both strings
	if(len1 == len2)  
	{
		while(*p1!='\0')
	    {
		    if(*p1!=*p2)   //checking equal strings
		   {
			   flag=1;
		   }
		   p1++;
		   p2++;
     	}
     	if(flag==0)
     	{
	        printf("string is equal");   //printing 
        }
	    else
	    printf("string is not equal");
	}
	else
	{
		printf("Length of string not equal.");
	}
	
}
