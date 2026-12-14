#include <stdio.h>
#include <string.h>
int main(void) {
    char str[200];
    int i, length, palindrome = 1;
    printf("Enter string: ");
    scanf(" %199[^\n]", str);
    length = (int)strlen(str);
    for (i = 0; i < length / 2; i++) {
        if (str[i] != str[length - 1 - i]) {
            palindrome = 0;
            break;
        }
    }
    if (palindrome) printf("Palindrome String\n");
    else printf("Not a Palindrome String\n");
    return 0;
}
