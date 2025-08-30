#include<stdio.h>
#include<string.h>
main()
{
  char a[50],b[50];
  int i,len,flag=0;
  printf("enter a string:");
  scanf("%s",a);
  len=strlen(a);
  for(i=0;a[i]!='\0';i++)
  {
     b[i]=a[i];
  }
  for(i=0;i<len;i++)
  {
  	if(a[i]=b[(len)-i])
  	flag=1;
  }
  if(flag=0)
  printf("palindrome");
  if (flag=1)
  printf("not palindrome");
  
  
}
