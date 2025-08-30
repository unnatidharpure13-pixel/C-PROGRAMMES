//  Name: Unnati Dharpure  USN No.: CS23147
#include<stdio.h>
int main()
{
	int arr1[30][30],arr2[30][30],m,n,i,j,k,result[30][30];
	printf("enter value of m and n:");
	scanf("%d%d",&m,&n);
	
	if(m==n)
	{
	    for(i=0;i<m;i++)
	    {
		   for(j=0;j<n;j++)
	    	{
			   printf("arr1[%d][%d]=\n",i,j);
			   scanf("%d",&arr1[i][j]);
		    }
	    }
	    for(i=0;i<m;i++)
	    {
		    for(j=0;j<n;j++)
		    {
			    printf("arr2[%d][%d]=\n",i,j);
		    	scanf("%d",&arr2[i][j]);
	    	}
	    }
	    //multiplying matrix
		for(i=0;i<m;i++)
	    {
		   for(j=0;j<n;j++)
	        {
			   for(k=0;k<n;k++)
			   {
			   	   	result[i][j] = result[i][j] + arr1[i][k]*arr2[k][j];
			   }
	    	}
	    }
	    printf("The matrix after multiplying is:\n");
        for(i=0;i<m;i++)
        {
   	        for(j=0;j<n;j++)
   	        { 
   	             printf("%d  ",result[i][j]);
	    	}
		    printf("\n");
        }
    }
	else
	printf("Matrix not equal.");
}
