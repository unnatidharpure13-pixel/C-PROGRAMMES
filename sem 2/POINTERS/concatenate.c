//  Name: Unnati Dharpure  USN No.: CS23147
#include<stdio.h>
main()
{
	char str1[50],str2[50],concatenate[50],*p1,*p2,*p3;
	int i;
	printf("enter first string:");     //storing in string 1
	scanf("%s",str1);
	printf("enter second string:");    //storing in string 2
	scanf("%s",str2);
	//assigning value to pointer
	p1=str1;               
	p3=concatenate;
	while(*p1!='\0')
	{
		*p3=*p1;
		p1++;
		p3++;
	}
	p2=str2;
	while(*p2!='\0')
	{
		*p3=*p2;
		p2++;
		p3++;
	}
	printf("conactenated string is:\n");
	p3=concatenate;
	while(*p3!='\0')
	{
		printf("%c",*p3);
		p3++;
	}

}
