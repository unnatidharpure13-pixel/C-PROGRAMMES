// Name: Unnati Dharpure  USN No.: CS23147
#include<stdio.h>
main()
{
   int arr1[10][10],arr2[10][10],m,n,i,j,value;
   printf("Enter the value of m and n=");
   scanf("%d%d",&m,&n);
   //storing elements in array:
   for(i=0;i<m;i++)
   {
   	 for(j=0;j<n;j++)
   	 {
   	    printf("array[%d][%d]=",i,j);
		scanf("%d",&arr1[i][j]);	
		}
   }
   printf("Enter the number you want to multiply the matrix with:");
   scanf("%d",&value);
   //multiplying the number with matrix
   for(i=0;i<m;i++)
   {
   	 for(j=0;j<n;j++)
   	 {
   	    arr2[i][j] = arr1[i][j]*value;
		}
   }
   //printing the multiplied matrix
   printf("The matrix after multiplying it with %d is:\n",value);
   for(i=0;i<m;i++)
   {
   	 for(j=0;j<n;j++)
   	 {
   	    printf("%2d  ",arr2[i][j]);
		}
		printf("\n");
   }
}
