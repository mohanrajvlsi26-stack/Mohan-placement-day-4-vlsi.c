#include <stdio.h>
#include <ctype.h>
int main(void) {
    char sentence[500];
    int i, characters = 0, words = 0, spaces = 0, without_spaces = 0;
    int in_word = 0;
    printf("Enter sentence: ");
    fgets(sentence, sizeof(sentence), stdin);
    for (i = 0; sentence[i] != '\0' && sentence[i] != '\n'; i++) {
        characters++;
        if (sentence[i] == ' ') {
            spaces++;
            in_word = 0;
        } else {
            without_spaces++;
            if (!in_word) {
                words++;
                in_word = 1;
            }
        }
    }
    printf("Characters = %d\nWords = %d\nSpaces = %d\nCharacters without spaces = %d\n",
           characters, words, spaces, without_spaces);
    return 0;
}
