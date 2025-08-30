//Name: Unnati Dharpure    USN No: CS23147
#include<stdio.h>
main()
{
   int arr[50],n,i,j,ele;
   int found=-1;
   printf("Enter the no. of elements your array will have:");
   scanf("%d",&n);
   //storing elements in array
   for(i=0;i<n;i++)
   {
   	 scanf("%d",&arr[i]);
   }
   printf("Element you want to delete:");
   scanf("%d",&ele);
   for(i=0;i<n;i++)
   {
   	    if(ele==arr[i])
   	    {
   	    	found=0;
   		    for(j=i;j<n;j++)
   		    {
   		    	arr[j]=arr[j+1];
			   }
		   }
   	  
   }
   if(found==0)
   {
   	    for(i=0;i<n-1;i++)
   	    {
   	    	printf("arr[%d]=%d\n",i,arr[i]);
		   }
	}
    else
    printf("%d element is not found.",ele);	   
    return 0;
}
    

