// Name: Unnati Dharpure  USN No.: CS23147
#include<stdio.h>
main()
{
   //array1[city 1][days]  array2[city 2][days]
   int arr1[10][10],arr2[10][10],m,n,i,j;
   printf("Enter the value of m and n=");
   scanf("%d%d",&m,&n);
   //storing elements in array 1:
   for(i=0;i<m;i++)
   {
   	 for(j=0;j<n;j++)
   	 {
   	    printf("\nEnter the temperature of city 1 for day %d=",j+1);
		scanf("%d",&arr1[i][j]);	
		}
   }
   //storing elements in array 2:
   for(i=0;i<m;i++)
   {
   	 for(j=0;j<n;j++)
   	 {
   	 	printf("\nEnter the temperature of city 2 for day %d=",j+1);
		scanf("%d",&arr2[i][j]);	
		}
   }
   //printing the temperature of city 1 for a week
   printf("The temperature of City 1 for a week is=\n");
   for(i=0;i<m;i++)
   {
   	 for(j=0;j<n;j++)
   	 {
		printf("Day %d=%d\n",j+1,arr1[i][j]);	
		}
   }
   //printing the temperature of city 2 for a week
   printf("The temperature of City 2 for a week is=\n");
   for(i=0;i<m;i++)
   {
   	 for(j=0;j<n;j++)
   	 {
		printf("Day %d=%d\n",j+1,arr2[i][j]);	
		}
   }
}
