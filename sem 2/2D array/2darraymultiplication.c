// Name: Unnati Dharpure  USN No.: CS23147
#include<stdio.h>
main()
{
   int arr1[10][10],arr2[10][10],arr3[10][10],m,n,i,j,k;
   printf("Enter the value of m and n=");
   scanf("%d%d",&m,&n);
   //storing elements in array 1:
   for(i=0;i<m;i++)
   {
   	 for(j=0;j<n;j++)
   	 {
   	    printf("array 1[%d][%d]=",i,j);
		scanf("%d",&arr1[i][j]);	
		}
   }
   //storing elements in array 2:
   for(i=0;i<m;i++)
   {
   	 for(j=0;j<n;j++)
   	 {
   	    printf("array 2[%d][%d]=",i,j);
		scanf("%d",&arr2[i][j]);	
		}
   }
   //multiplying the matrices
   
   for(i=0;i<m;i++)
   {
   	 for(j=0;j<n;j++)
   	 {
   	 	arr3[i][j]=0;
   	 	for(k=0;k<n;k++)
   	 	{
   	 		arr3[i][j] = arr3[i][j] + arr1[i][k]*arr2[k][j];
			}
   	    
		}
   }
   //printing the multiplied matrix
   printf("The matrix after multiplying is:\n");
   for(i=0;i<m;i++)
   {
   	 for(j=0;j<n;j++)
   	 { 
   	    printf("%d  ",arr3[i][j]);
		}
		printf("\n");
   }
}
