#include <stdio.h>
#include <stdlib.h>

int main() {
    int capacity = 16;
    int length = 0;
    char *text = malloc(capacity * sizeof(char));

    if (text == NULL) {
        printf("Memory allocation failed.\n");
        return 1;
    }

    printf("Enter text: ");

    int ch;
    while ((ch = getchar()) != '\n' && ch != EOF) {
        if (length + 1 >= capacity) {
            capacity *= 2;
            char *bigger = realloc(text, capacity * sizeof(char));
            if (bigger == NULL) {
                printf("Memory reallocation failed.\n");
                free(text);
                return 1;
            }
            text = bigger;
        }
        text[length] = (char)ch;
        length++;
    }
    text[length] = '\0';


    char *reversed = malloc((length + 1) * sizeof(char));
    if (reversed == NULL) {
        printf("Memory allocation failed.\n");
        free(text);
        return 1;
    }


    for (int i = 0; i < length; i++) {
        reversed[i] = text[length - 1 - i];
    }
    reversed[length] = '\0';

    int is_palindrome = 1;
    int left = 0;
    int right = length - 1;

    while (left < right) {
        if (text[left] != text[right]) {
            is_palindrome = 0;
            break;
        }
        left++;
        right--;
    }

 
    printf("\nOriginal text: %s\n", text);
    printf("Reversed text: %s\n", reversed);
    printf("Length: %d\n", length);

    if (is_palindrome) {
        printf("Result: Palindrome\n");
    } else {
        printf("Result: Not a palindrome\n");
    }

    free(reversed);
    free(text);
    return 0;
}