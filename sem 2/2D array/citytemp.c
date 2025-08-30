// Name: Unnati Dharpure  USN No.: CS23147
#include<stdio.h>
main()
{
   int city1[10],city2[10],i;
   //storing elements in array 1:
   for(i=0;i<7;i++)
   {
   	    printf("\nEnter the temperature of city 1 for day %d=",i+1);
		scanf("%d",&city1[i]);	
   }
   //storing elements in array 2:
   for(i=0;i<7;i++)
   {
   	    printf("\nEnter the temperature of city 2 for day %d=",i+1);
		scanf("%d",&city2[i]);	
   }
   //printing temperature of cities for a week
    printf("\n-------------------------------\n");
	printf("CITY 1\t\tCITY 2\n");	
	printf("\n-------------------------------\n");
    for(i=0;i<7;i++)
   {
   	    printf("%d\t\t%d\n",city1[i],city2[i]);	
   } 
    printf("\n-------------------------------\n");
   
   
   
   
   
   
   
   
   
   
   
   
   
   
   /*printf("The temperature of City 1 for a week is=\n");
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
   }*/
}
