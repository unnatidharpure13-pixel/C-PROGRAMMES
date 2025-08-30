// Name: Unnati Dharpure  USN No.: CS23147
#include<stdio.h>
main()
{
   int arr[10][10],m,n,i,j,colsum=0;
   printf("enter m and n:");
   scanf("%d%d",&m,&n);
   for(i=0;i<m;i++)
   {
   	 for(j=0;j<n;j++)
   	 {
   	 	printf("arr[%d][%d]=",i,j);
		scanf("%d",&arr[i][j]);	
		}
   }
   
   for(i=0;i<m;i++)
   {
   	 for(j=0;j<n;j++)
   	 {
   	 	printf("%2d",arr[i][j]);	
		}
		printf("\n");
   }
   //sum of row 1 elements
  
   
   	 for(i=0;i<m;i++)
   	 {
   	 	j=0;
   	 	colsum+=arr[i][j];
		}
		
   
   printf("colsum=%d",colsum);
}
