//Name: Unnati Dharpure  USN No.: CS23147
#include<stdio.h>
struct circle
{
    int radius;
};
int main()
{
	//structure variable
	struct circle c[2];  
    float area=1,perimeter=1;
    int i;
    for(i=0;i<2;i++)
    {
    	printf("\nEnter radius of circle %d=",i+1);
        scanf("%d",&c[i].radius);
	    //findinf perimeter and area
        perimeter = 2 * 3.14 * c[i].radius;   
        area = 3.14 * c[i].radius * c[i].radius;
        //printing 
        printf("\nPerimeter of circle %d=  %.1f\n",i+1,perimeter);
        printf("\nArea of circle %d= %.1f\n",i+1,area);
	}
	area=1,perimeter=1;
	return 0;
}
