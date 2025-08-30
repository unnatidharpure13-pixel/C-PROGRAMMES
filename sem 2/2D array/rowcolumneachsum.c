// Name: Unnati Dharpure  USN No.: CS23147
#include <stdio.h>
main ()
    {
 
        int arr[10][10],i,j,m,n,sum=0;
        printf("Enter array size:");
        scanf("%d %d",&m,&n);
        //storing elemnts in array
        printf("Enter the elements of the array:\n");
        for (i=0;i<m;i++)
        {
            for (j=0;j<n;j++) 
            {
            	printf("arr[%d][%d]=",i,j);
                scanf("%d",&arr[i][j]);
            }
        }
        //printing the array
        for (i=0;i<m;i++)
        {
            for (j=0;j<n;j++) 
            {
            	printf("%d  ",arr[i][j]);
            }
            printf("\n");
        }
        //finding and printing row sum
        for (i=0;i<m;i++) 
        {
            for (j=0;j<n;j++) 
            {
                sum=sum+arr[i][j];
            }
            printf("Sum of the %d row is = %d\n",i+1,sum);
            sum=0;
 
        }
        sum=0;
        //finding and printing column sum
        for (j=0;j<n;j++) 
        {
            for (i=0;i<m;i++)
            {
                sum=sum+arr[i][j];
            }
 
            printf("Sum of the %d column is = %d\n",j+1,sum);
            sum=0;
 
        }
 
    }
