#include <stdio.h>
main()
{
   FILE *f1;
   int number, i;
   printf("Contents of DATA file\n\n");
   f1 = fopen("DATA", "w"); 
   // Create DATA file 
   for(i = 1; i <= 30; i++)
   {
      scanf("%d", &number);
      if(number == -1) 
	  break;
      putw(number,f1);
   }
   fclose(f1);
   f1 = fopen("DATA", "r");
   //Read from DATA file
   printf("\n\nThe even integers are:\n\n");
   while((number = getw(f1)) != EOF)
   {
    if(number % 2 == 0)
    printf("%d  ", number);
    else
    continue;
   }
}

