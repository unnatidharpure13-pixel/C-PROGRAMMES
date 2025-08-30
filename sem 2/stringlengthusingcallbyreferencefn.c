#include<stdio.h>
//using call by reference
void length_by_reference(char string[], int *length) 
{
    *length = 0;
    while (string[*length] != '\0') 
	{
        (*length)++;
    }
}
int main()
{
	// Input string
    char input_string[100];
    printf("Enter a string: ");
    scanf("%s", input_string);
    
    int length_reference;
    length_by_reference(input_string, &length_reference);
    printf("Length of the string using call by reference: %d\n", length_reference);
    return 0;
}
