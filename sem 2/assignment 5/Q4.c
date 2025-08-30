//  Name: Unnati Dharpure  USN No.: CS23147
#include <stdio.h>
int main()
{
    int i,j,k,m,n,p,arr[i][j][k];
    printf("Enter the dimensions of the 3D array:");
    scanf("%d %d %d",&m,&n,&p);
 
    printf("Enter the elements of the 3D array:\n");
    // Input loop
    for (i = 0; i < m; i++) 
	{
		printf("Block %d:\n",i+1);
        for ( j = 0; j < n; j++) 
		{
            for ( k = 0; k < p; k++) 
			{
                printf("arr[%d][%d][%d]: ", i, j, k);
                scanf("%d", &arr[i][j][k]);
            }
        }
    }
    int sum = 0;
    // Calculation of sum
    for (i = 0; i < m; i++) 
	{
        for (j = 0; j < n; j++) 
		{
            for (k = 0; k < p; k++)
			{
                sum += arr[i][j][k];
            }
        }
    }
    printf("Sum of all elements of the 3D array: %d\n", sum);
}
