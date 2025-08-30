// Name: Unnati Dharpure  USN No.: CS23147
#include<stdio.h>
main()
{
   int arr[10][10],m,n,i,j;
   printf("Enter the value of m and n=");
   scanf("%d%d",&m,&n);
   //storing elements in array
   for(i=0;i<m;i++)
   {
   	 for(j=0;j<n;j++)
   	 {
   	    printf("arr[%d][%d]=",i,j);
		scanf("%d",&arr[i][j]);	
		}
   }
   //printing the matrix
   printf("The matrix is:\n");
   for(i=0;i<m;i++)
   {
   	 for(j=0;j<n;j++)
   	 {
   	    printf("%d  ",arr[i][j]);
		}
		printf("\n");
   }
   //printing the transpose of matrix
   printf("The transpose of the matrix is:\n");
   for(i=0;i<m;i++)
   {
   	 for(j=0;j<n;j++)
   	 {
   	    printf("%d  ",arr[j][i]);
		}
		printf("\n");
   }
}
