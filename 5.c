#include <stdio.h>
#include <string.h>
#include <ctype.h>

int compareIgnoreCase(const char *s1, const char *s2) {
    int i = 0;
    while (s1[i] != '\0' || s2[i] != '\0') {
        char c1 = tolower(s1[i]);
        char c2 = tolower(s2[i]);

        if (c1 != c2) {
            return 0; 
        }
        i++;
    }
    return 1; 
}

int main() {
    char str1[200];
    char str2[200];
    printf("Nhap chuoi 1: ");
    fgets(str1, sizeof(str1), stdin);
    str1[strcspn(str1, "\n")] = 0;
    printf("Nhap chuoi 2: ");
    fgets(str2, sizeof(str2), stdin);
    str2[strcspn(str2, "\n")] = 0;
    if (compareIgnoreCase(str1, str2)) {
        printf("Giong nhau\n");
    } else {
        printf("Khac nhau\n");
    }

    return 0;
}

