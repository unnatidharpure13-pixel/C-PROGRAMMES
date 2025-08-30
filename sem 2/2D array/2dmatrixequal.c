// Name: Unnati Dharpure  USN No.: CS23147
#include<stdio.h>
main()
{
   int arr1[10][10],arr2[10][10],m,n,i,j,flag=0;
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
   //checking whether the elements are equal or not
   for(i=0;i<m;i++)
   {
   	 for(j=0;j<n;j++)
   	 {
   	    if(arr1[i][j]==arr2[i][j])
   	    flag=1;
   	    else
   	    break;
		}
   }
   //printing the result
   if(flag==1)
   printf("The matrices are equal.");
   else
   printf("The matrices are not equal.");
}
