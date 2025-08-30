// Name: Unnati Dharpure  USN No.: CS23147
#include<stdio.h>
main()
{
	int a[10][10],i,j,det,m,n;
	//we're calculating the determinant of a 3x3 matrix only 
	printf("Enter value of m and n:");
	scanf("%d%d",&m,&n);
	if(m==n && m==3 && n==3)
	{
		//storing elemente in array
		for(i=0;i<m;i++)
		{
			for(j=0;j<n;j++)
			{
				printf("enter element %d:-",i+1);
				scanf("%d",&a[i][j]);
			}
		}
		//finding the determinant of the matrix
		det = a[0][0]*(a[1][1]*a[2][2]-a[1][2]*a[2][1]) - a[0][1]*(a[1][0]*a[2][2]-a[2][0]*a[1][2]) + a[0][2]*(a[1][0]*a[2][1]-a[2][0]*a[1][1]);
		//printing the array
		printf("matrix:\n");
		for(i=0;i<m;i++)
		{
			for(j=0;j<n;j++)
			{
				printf("%d   ",a[i][j]);
			}
			printf("\n");
		}
		printf("determinant = %d",det);		
	}
	else
	{
		printf("not a 3x3 matrix");
	}
	
	
}

