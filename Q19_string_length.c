#include <stdio.h>
#include <string.h>
int main(void) {
    char str[200];
    int i = 0;
    printf("Enter string: ");
    scanf(" %199[^\n]", str);
    printf("Length using strlen() = %lu\n", (unsigned long)strlen(str));
    while (str[i] != '\0') i++;
    printf("Length without strlen() = %d\n", i);
    return 0;
}
