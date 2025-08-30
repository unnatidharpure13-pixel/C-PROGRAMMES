// Name: Unnati Dharpure  USN No.: CS23147
#include<stdio.h>
// Function name 
void function(int arr[][],int size1,int size2);

int main() 
{
	int arr[50][50],n,m,i,j;
	printf("Enter array size:\n");
	scanf("%d",&m,&n);
	printf("Enter element %d:\n",i+1);
	for(i=0;i<m;i++)
	{
		for(j=0;j<n;j++)
		{
			scanf("%d",&arr[i][j]);
		}
	}
    // Passing array to the function
    printf("\nThe elements of the array are:\n");
    function(arr[][],n,m);

    return 0;
}
// function defination
void function(int arr[][], int size1,int size2) 
{
	int i,j,m,n;
    for(i=0;i<m;i++)
	{
		for(j=0;j<n;j++)
		{
			printf("%d  ",arr[i][j]);
		}
		printf("\n");
	}
}
