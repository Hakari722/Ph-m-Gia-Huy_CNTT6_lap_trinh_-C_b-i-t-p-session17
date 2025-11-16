#include <stdio.h>
#include <string.h>

int main() {
    char str[200];
    char ch;
    printf("Nhap chuoi: ");
    fgets(str, sizeof(str), stdin);
    str[strcspn(str, "\n")] = 0; 
    printf("Nhap ky tu can xoa: ");
    scanf("%c", &ch);
    int i = 0, j = 0;
    while (str[i] != '\0') {
        if (str[i] != ch) {
            str[j] = str[i]; 
            j++;
        }
        i++;
    }

    str[j] = '\0'; 

    printf("Chuoi sau khi xoa ky tu '%c': %s\n", ch, str);

    return 0;
}

