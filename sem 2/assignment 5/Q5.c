//  Name: Unnati Dharpure  USN No.: CS23147
#include<stdio.h>
int main()
{
	int arr[30][30],m,n,i,j;
	printf("enter value of m and n:");
	scanf("%d%d",&m,&n);
	
	for(i=0;i<m;i++)
    {
		for(j=0;j<n;j++)
		{
			printf("arr[%d][%d]=\n",i,j);
		    scanf("%d",&arr[i][j]);
	    }
	}
	//printing array
	for(i=0;i<m;i++)
    {
		for(j=0;j<n;j++)
		{
			printf("%d  ",arr[i][j]);
	    }
	    printf("\n");
	}	
	//printing transpose array
	printf("transpose matrix:\n");
	for(i=0;i<m;i++)
    {
		for(j=0;j<n;j++)
		{
			printf("%d  ",arr[j][i]);
	    }
	    printf("\n");
	}
}
