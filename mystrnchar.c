


#include <stdio.h>

// Function to find first occurrence of a character
char* mystrchr(char str[], char ch) {
    int i = 0;
    while (str[i] != '\0') {
        if (str[i] == ch)
            return &str[i];   // return address of the found character
        i++;
    }
    return NULL;  // not found
}

int main() {
    char str[100], ch;
    char *ptr;

    printf("Enter a string: ");
    gets(str);

    printf("Enter character to search: ");
    scanf("%c", &ch);

    ptr = mystrchr(str, ch);

    if (ptr != NULL)
        printf("\nCharacter '%c' found at position: %ld", ch, ptr - str + 1);
    else
        printf("\nCharacter '%c' not found.", ch);

    return 0;
}


