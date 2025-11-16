#include <stdio.h>
#include <string.h>

int main() {
    char str1[200];
    char str2[200];

    printf("Nhap chuoi 1: ");
    fgets(str1, sizeof(str1), stdin);
    str1[strcspn(str1, "\n")] = 0; 
    printf("Nhap chuoi 2: ");
    fgets(str2, sizeof(str2), stdin);
    str2[strcspn(str2, "\n")] = 0; 
    if (strlen(str1) + strlen(str2) < sizeof(str1)) {
        strcat(str1, str2);  
        printf("\nChuoi sau khi noi: %s\n", str1);
    } else {
        printf("Khong the noi chuoi, vuot qua kich thuoc mang!\n");
    }

    return 0;
}

