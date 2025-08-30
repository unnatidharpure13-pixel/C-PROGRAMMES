#include <stdio.h>
//using call by value
int length_by_value(char string[])
{
    int length = 0;
    while (string[length] != '\0') 
	{
        length++;
    }
    return length;
}
int main()
{
    // Input string
    char input_string[100];
    printf("Enter a string: ");
    scanf("%s", input_string);
    
    int length_value = length_by_value(input_string);
    printf("Length of the string using call by value: %d\n", length_value);
    return 0;
}

