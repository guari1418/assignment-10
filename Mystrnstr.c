char* Mystrnstr(char str[], char sub[], int n) {
    int i, j;

    for (i = 0; i < n && str[i] != '\0'; i++) {
        for (j = 0; sub[j] != '\0'; j++) {
            if (i + j >= n || str[i + j] != sub[j])
                break;
        }
        if (sub[j] == '\0')
            return &str[i];  
    }

    return NULL; 
}

int main() {
    char str[100], sub[50];
    int n;
    char *p;

    printf("Enter main string: ");
    gets(str);

    printf("Enter substring to search: ");
    gets(sub);

    printf("Enter number of characters to check: ");
    scanf("%d", &n);

    p = Mystrnstr(str, sub, n);

    if (p)
        printf("Substring found at position %ld", p - str);
    else
        printf("Substring not found in first %d characters", n);

    return 0;
}


