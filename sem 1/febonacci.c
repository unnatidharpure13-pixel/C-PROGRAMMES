#include<stdio.h>
main()
{
	int i,n,t1,t2,next_term;
	t1=0;
	t2=1;
	printf("Enter the number of terms:");
	scanf("%d",&n);
	printf("The fabonacci series : %d %d ",t1,t2);
	for(i=3;i<=n;i++)
	{
		next_term= t1+t2;
		printf("%d ",next_term);
		t1=t2;
		t2=next_term;
		
	}
}

	
	
