//Name: Unnati Dharpure  USN No.: CS23147
#include <stdio.h>
// Function to print the elements of a 2D array
void printArray(int rows, int cols, int arr[rows][cols]);
 
int main() 
{
    int rows, cols ,i,j;

    // Get the number of rows and columns
    printf("Enter the number of rows: ");
    scanf("%d", &rows);
    printf("Enter the number of columns: ");
    scanf("%d", &cols);

    // Declare and input the 2D array
    int arr[rows][cols];
    for ( i = 0; i < rows; i++) 
	{
        for ( j = 0; j < cols; j++) 
		{
			printf("array[%d][%d]=",i,j);
            scanf("%d", &arr[i][j]);
        }
    }

    // Pass the array to the function and print the elements
    printArray(rows, cols, arr);

    return 0;
}
void printArray(int rows, int cols, int arr[rows][cols]) 
{
	int i,j;
    printf("Array elements:\n");
    for ( i = 0; i < rows; i++) 
	{
        for ( j = 0; j < cols; j++) 
		{
            printf("%2d ", arr[i][j]);
        }
        printf("\n");
    }
}
