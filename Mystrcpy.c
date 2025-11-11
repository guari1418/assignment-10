Sure 👍 Here’s a C program using a function mystrcpy() to copy one string to another — just like strcpy().

#include <stdio.h>
void mystrcpy(char dest[], char src[]) {
    int i = 0;
    while (src[i] != '\0') {
        dest[i] = src[i];
        i++;
    }
    dest[i] = '\0';  
}

int main() {
    char source[100], destination[100];

    printf("Enter the source string: ");
    gets(source);  
    mystrcpy(destination, source);

    printf("\nSource string: %s", source);
    printf("\nCopied string: %s", destination);

    return 0;
}