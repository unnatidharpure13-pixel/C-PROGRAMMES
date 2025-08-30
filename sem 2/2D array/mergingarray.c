// Name: Unnati Dharpure  USN No.: CS23147
#include<stdio.h>
main()
{
   int arr1[10],arr2[10],n1,n2,i,arr3[20];
   printf("Enter the no. of elements array 1 will have:");
   scanf("%d",&n1);
   printf("Enter the no. of elements array 2 will have:");
   scanf("%d",&n2);
   //storing elements in array 1
   for(i=0;i<n1;i++)
   {
   	    printf("arr1[%d]=\n",i);
		scanf("%d",&arr1[i]);
   }
   //storing elements in array 2
   for(i=0;i<n2;i++)
   {
   	    printf("arr2[%d]=\n",i);
	    scanf("%d",&arr2[i]);
   }
   //merging elements of array 1 in array 3
   for(i=0;i<n1;i++)
   {
   	 arr3[i]=arr1[i];
   }
    //merging elements of array 2 in array 3
   for(i=0;i<n2;i++)
   {
   	 arr3[n1+i]=arr2[i];
   }
    //printing elements of array 3
   for(i=0;i<n1+n2;i++)
   {
   	 printf("\narr3[%d]=%d",i,arr3[i]);
   }
   
} 

