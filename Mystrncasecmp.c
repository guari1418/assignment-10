
int Mystrncasecmp(char str1[], char str2[], int n) {
    int i;

    for (i = 0; i < n && str1[i] != '\0' && str2[i] != '\0'; i++) {
        char ch1 = str1[i];
        char ch2 = str2[i];

          if (ch1 >= 'A' && ch1 <= 'Z')
            ch1 = ch1 + 32;
        if (ch2 >= 'A' && ch2 <= 'Z')
            ch2 = ch2 + 32;

        if (ch1 != ch2)
            return ch1 - ch2;  
    }
    if (i < n)
        return str1[i] - str2[i];

    return 0; 
}

int main() {
    char str1[100], str2[100];
    int n, result;

    printf("Enter first string: ");
    gets(str1);

    printf("Enter second string: ");
    gets(str2);

    printf("Enter number of characters to compare: ");
    scanf("%d", &n);

    result = Mystrncasecmp(str1, str2, n);

    if (result == 0)
        printf("First %d characters are equal (case-insensitive)", n);
    else
        printf("Strings differ in the first %d characters", n);

    return 0;
}


