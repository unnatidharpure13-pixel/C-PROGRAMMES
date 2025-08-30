// Name: Unnati Dharpure  USN No.: CS23147
#include<stdio.h>
main()
{
   int arr1[10][10],arr2[10][10],arr3[10][10],m,n,i,j;
   printf("Enter the value of m and n=");
   scanf("%d%d",&m,&n);
   //storing elements in array 1:
   for(i=0;i<m;i++)
   {
   	 for(j=0;j<n;j++)
   	 {
   	    printf("array1[%d][%d]=",i,j);
		scanf("%d",&arr1[i][j]);	
		}
   }
   //storing elements in array 2:
   for(i=0;i<m;i++)
   {
   	 for(j=0;j<n;j++)
   	 {
   	 	printf("array2[%d][%d]=",i,j);
		scanf("%d",&arr2[i][j]);	
		}
   }
   //subtracting array 1 from array 2
   for(i=0;i<m;i++)
   {
   	 for(j=0;j<n;j++)
   	 {
   	    arr3[i][j] = arr2[i][j] - arr1[i][j];	
		}
   }
   //printing the third array
   printf("The array after subtracting elements of array 1 and array 2 is:\n");
   for(i=0;i<m;i++)
   {
   	 for(j=0;j<n;j++)
   	 {
   	    printf("%2d  ",arr3[i][j]);	
		}
		printf("\n");
   }
}
   
