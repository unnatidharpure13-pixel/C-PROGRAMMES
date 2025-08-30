#include<stdio.h>
#include<math.h>
main()
{
	float a,b,c,disc,root1,root2,real_part,imag_part;
	printf("Enter the values of a,b and c:");
	scanf("%f%f%f",&a,&b,&c);
	
	//calculating discriminant
	disc=b*b-4*a*c;
	
	if(disc==0)
	{
		root1=root2=-b/(2*a);
		printf("root1=%.2f\n root2=%.2f",root1,root2);
	}
	else if(disc>0)
	{
		root1=(-b+sqrt(disc))/(2*a);
		root2=(-b-sqrt(disc))/(2*a);
		printf("root1=%.2f\n root2=%.2f",root1,root2);
	}
	else
	{
		real_part= -b/(2*a);
		imag_part= sqrt(-(disc))/(2*a);
		printf("root1=%.2f + %.2fi\n",real_part,imag_part);
		printf("root2=%.2f - %.2fi",real_part,imag_part);
	}
}
