// Name: Unnati Dharpure  USN No.: CS23147
#include <stdio.h>
int main() 
{
    int rows, cols,i,j;
    int sum = 0;

    // Get the number of rows and columns
    printf("Enter the number of rows: ");
    scanf("%d", &rows);
    printf("Enter the number of columns: ");
    scanf("%d", &cols);

    // Declare the matrix
    int arr[rows][cols];

    // Input matrix elements
    
    for (i = 0; i < rows; i++) 
	{
        for ( j = 0; j < cols; j++) 
		{
			printf("array[%d][%d]=",i,j);
            scanf("%d", &arr[i][j]);
        }
    }

    // Calculate sum of upper triangular elements
    for (i = 0; i < rows; i++)
	{
        for (j = 0; j < cols; j++) 
		{
            if (j >= i) 
			{
                sum += arr[i][j];
            }
        }
    }
	for(i=0;i<rows;i++)
   {
   	 for(j=0;j<cols;j++)
   	 {
   	    printf("%2d  ",arr[i][j]);
		}
		printf("\n");
   }
    // Print the sum
    printf("Sum of upper triangular elements: %d\n", sum);
}
