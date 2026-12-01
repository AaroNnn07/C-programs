#include <stdio.h>
#include <string.h>

int countWord(char sentence[], char word[]) {
    int count = 0;
    char temp[50];
    int j = 0;
    int i = 0;

    while (1) {
        if (sentence[i] == ' ' || sentence[i] == '\n' || sentence[i] == '\0') {
            temp[j] = '\0';

            if (strcmp(temp, word) == 0) {
                count++;
            }
            j = 0;

            if (sentence[i] == '\n' || sentence[i] == '\0') {
                break;
            }
        } else {
            temp[j] = sentence[i];
            j++;
        }
        i++;
    }
    return count;
}

int main() {
    char sentence[200];
    char word[50];

    printf("Enter a sentence: ");
    fgets(sentence, 200, stdin);

    printf("Enter the word to count: ");
    scanf("%s", word);

    printf("The word \"%s\" appears %d time(s).\n", word, countWord(sentence, word));

    return 0;
}