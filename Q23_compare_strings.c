#include <stdio.h>
#include <string.h>
int main(void) {
    char str1[100], str2[100];
    int result;
    printf("Enter first string: ");
    scanf(" %99[^\n]", str1);
    printf("Enter second string: ");
    scanf(" %99[^\n]", str2);
    result = strcmp(str1, str2);
    if (result == 0) printf("Both strings are equal\n");
    else if (result < 0) printf("First string comes before second string\n");
    else printf("Second string comes before first string\n");
    return 0;
}
