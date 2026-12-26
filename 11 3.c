#include <stdio.h>
#include <stdlib.h>
#include <string.h>
void copy(char *string1, char *string2)
{
    strcpy(string2, string1);
}
int main()
{
    char *string1 = (char *)malloc(20 * sizeof(char));
    char *string2 = (char *)malloc(20 * sizeof(char));
    printf("Enter a string:");
    fgets(string1, 20, stdin);
    copy(string1, string2);
    printf("Copied string is: %s", string2);
    free(string1);
    free(string2);
    return 0;
}