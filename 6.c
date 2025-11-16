#include <stdio.h>
#include <string.h>

int main() {
    char str[300];
    char longest[100];        
    int maxLen = 0;           
    printf("Nhap chuoi: ");
    fgets(str, sizeof(str), stdin);
    str[strcspn(str, "\n")] = 0; 
    int i = 0;
    int len = strlen(str);
    while (i < len) {
        while (i < len && str[i] == ' ') {
            i++;
        }
        if (i >= len) break;
        int start = i;
        while (i < len && str[i] != ' ') {
            i++;
        }
        int wordLen = i - start; 
        if (wordLen > maxLen) {
            maxLen = wordLen;
            strncpy(longest, &str[start], wordLen);
            longest[wordLen] = '\0';  
        }
    }
    if (maxLen > 0) {
        printf("Tu dai nhat: \"%s\"\n", longest);
        printf("Do dai: %d\n", maxLen);
    } else {
        printf("Khong co tu nao trong chuoi!\n");
    }

    return 0;
}

