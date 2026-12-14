#include <stdio.h>
#include <ctype.h>
int main(void) {
    char text[300];
    int i, vowels = 0, consonants = 0, digits = 0, spaces = 0;
    printf("Enter text: ");
    fgets(text, sizeof(text), stdin);
    for (i = 0; text[i] != '\0'; i++) {
        unsigned char ch = (unsigned char)text[i];
        char lower = (char)tolower(ch);
        if (lower == 'a' || lower == 'e' || lower == 'i' ||
            lower == 'o' || lower == 'u') vowels++;
        else if (isalpha(ch)) consonants++;
        else if (isdigit(ch)) digits++;
        else if (ch == ' ') spaces++;
    }
    printf("Vowels = %d\nConsonants = %d\nDigits = %d\nSpaces = %d\n",
           vowels, consonants, digits, spaces);
    return 0;
}
