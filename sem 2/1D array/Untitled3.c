#include<stdio.h>
int main()
{
    char str[100];
    char *p;
	int alphabet=0,digits=0,specialchars=0;
	int *p1,*p2,*p3;

    printf("Enter a string: ");
	gets(str);
	
	p=&str; //assigning address to pointer
	p1=&alphabet;
	p2=&digits;
	p3=&specialchars;
	
	//counting number of alphabet, digits & special characters
	while(*p!='\0')
	{
        if((*p>='a' && *p<='z')||(*p>='A' && *p<='Z'))
		{
            (*p1)++;
        }
		else if(*p>='0' && *p<='9')
		{
            (*p2)++;
        }
		else
		{
            (*p3)++;
        }
        p++;
    }
    printf("Alphabets: %d\n",*p1);
    printf("Digits: %d\n",*p2);
    printf("Special Characters: %d\n",*p3);

    return 0;
}
