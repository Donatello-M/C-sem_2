#include <stdio.h>
#include <ctype.h>

int countWords(const char str[]) {
    int count = 0;
    int inWord = 0;

    for (int i = 0; str[i] != '\0'; i++) {
        if (str[i] != ' ' && str[i] != '\t' && str[i] != '\n') {
            if (!inWord) {
                inWord = 1;
                count++;
            }
        } else {
            inWord = 0;
        }
    }

    return count;
}

int main() {
    char text[256];

    printf("Введите строку: ");
    fgets(text, sizeof(text), stdin);

    int words = countWords(text);

    printf("Количество слов: %d\n", words);

    return 0;
}