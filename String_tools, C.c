/* String Tools
 * Reads a sentence and reports its length, vowel count,
 * whether it is a palindrome (ignoring case and punctuation),
 * and prints it in reverse. */
#include <stdio.h>
#include <string.h>
#include <ctype.h>
#include <stdbool.h>

int count_vowels(const char *str) {
    int count = 0;
    for (int i = 0; str[i] != '\0'; i++) {
        char ch = tolower((unsigned char)str[i]);
        if (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u') {
            count++;
        }
    }
    return count;
}

bool is_palindrome(const char *str) {
    int left = 0;
    int right = strlen(str) - 1;

    while (left < right) {
        while (left < right && !isalnum((unsigned char)str[left])) left++;
        while (left < right && !isalnum((unsigned char)str[right])) right--;

        if (tolower((unsigned char)str[left]) != tolower((unsigned char)str[right])) {
            return false;
        }
        left++;
        right--;
    }
    return true;
}

void print_reverse(const char *str) {
    int len = strlen(str);
    for (int i = len - 1; i >= 0; i--) {
        putchar(str[i]);
    }
    putchar('\n');
}

int main(void) {
    char sentence[256];

    printf("Enter a sentence: ");
    if (fgets(sentence, sizeof(sentence), stdin) == NULL) return 1;

    // Strip trailing newline
    sentence[strcspn(sentence, "\n")] = '\0';
    if (strlen(sentence) == 0) {
    printf("Empty input.\n");
    return 1;
}

    printf("Length:     %zu\n", strlen(sentence));
    printf("Vowels:     %d\n", count_vowels(sentence));
    printf("Palindrome: %s\n", is_palindrome(sentence) ? "Yes" : "No");
    printf("Reversed:   ");
    print_reverse(sentence);

    return 0;
}
