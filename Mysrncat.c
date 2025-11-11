
void Mystrncat(char dest[], char src[], int n) {
    int i, j;

    for (i = 0; dest[i] != '\0'; i++);
    for (j = 0; j < n && src[j] != '\0'; j++) {
        dest[i + j] = src[j];
    }

    dest[i + j] = '\0'; 
}

int main() {
    char str1[100], str2[100];
    int n;

    printf("Enter first string: ");
    gets(str1);

    printf("Enter second string: ");
    gets(str2);

    printf("Enter number of characters to concatenate: ");
    scanf("%d", &n);

    Mystrncat(str1, str2, n);

    printf("After concatenation: %s", str1);

    return 0;
}
