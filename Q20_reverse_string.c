#include <stdio.h>
#include <string.h>
int main(void) {
    char str[200], temp;
    int i, length;
    printf("Enter string: ");
    scanf(" %199[^\n]", str);
    length = (int)strlen(str);
    for (i = 0; i < length / 2; i++) {
        temp = str[i];
        str[i] = str[length - 1 - i];
        str[length - 1 - i] = temp;
    }
    printf("Reversed string: %s\n", str);
    return 0;
}
