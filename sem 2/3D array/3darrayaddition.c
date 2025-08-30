//  Name: Unnati Dharpure  USN No.: CS23147
#include <stdio.h>
main()
{
   int m,n,p,i,j,k,arr1[10][10][10],arr2[10][10][10],RESULT[10][10][10];
   printf("Enter 3d maxtrix size(m*n*p):\n");
   scanf("%d %d%d",&m,&n,&p);
   //input array elements
   printf("matrix 1:\n");
   for(i=0; i<m; i++)
   {
      printf("Block %d\n",i+1);
      for(j=0; j<n; j++)
      {
         for(k=0;k<p;k++)
         {
            printf("arr[%d][%d][%d]= ",i,j,k);
            scanf("%d",&arr1[i][j][k]);
         }
      }
   }
   printf("matrix 2:\n");
   for(i=0; i<m; i++)
   {
      printf("Block %d\n",i+1);
      for(j=0; j<n; j++)
      {
          for(k=0;k<p;k++)
          {  
              printf("arr[%d][%d][%d]= ",i,j,k);
              scanf("%d",&arr2[i][j][k]);
           }
       }
   }
    //printing array elements
    if(m==n && n==p)
    {
       for(i=0; i<m; i++)
       {
          for(j=0; j<n; j++)
          {
              for(k=0;k<p;k++)
              {
                  RESULT[i][j][k]=arr1[i][j][k]+arr2[i][j][k];
              }
          }
       }
      //printing the addition
      for(i=0; i<m; i++)
      {
          printf("Block %d\n",i+1);
          for(j=0; j<n; j++)
          {
              for(k=0;k<p;k++)
              {
                   printf("%3d  ",RESULT[i][j][k]);
              }
              printf("\n");
          }
      } 
    }
    else
    printf("value of m n and p not equal.");
}

