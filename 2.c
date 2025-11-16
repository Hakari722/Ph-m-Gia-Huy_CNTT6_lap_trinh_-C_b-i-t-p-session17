#include <stdio.h>
#include <string.h>
#include <ctype.h>

void toUpperString(char str[]) {
    for (int i = 0; str[i] != '\0'; i++) {
        str[i] = toupper(str[i]);
    }
}

void toLowerString(char str[]) {
    for (int i = 0; str[i] != '\0'; i++) {
        str[i] = tolower(str[i]);
    }
}

int main() {
    char str[200];
    int choice;
    printf("Nhap vao chuoi: ");
    fgets(str, sizeof(str), stdin);
    str[strcspn(str, "\n")] = '\0';
    printf("\n===== MENU =====\n");
    printf("1. Chuyen sang CHU HOA\n");
    printf("2. Chuyen sang chu thuong\n");
    printf("=================\n");
    printf("Nhap lua chon: ");
    scanf("%d", &choice);

    if (choice == 1) {
        toUpperString(str);
        printf("Chuoi sau khi chuyen thanh CHU HOA: %s\n", str);
    }
    else if (choice == 2) {
        toLowerString(str);
        printf("Chuoi sau khi chuyen thanh chu thuong: %s\n", str);
    }
    else {
        printf("Lua chon khong hop le!\n");
    }

    return 0;
}

