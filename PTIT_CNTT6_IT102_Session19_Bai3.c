#include <stdio.h>
#include <string.h>
#include <ctype.h>

void inputString(char *str, int maxSize) {
    printf("Nhap chuoi: ");
    getchar();
    fgets(str, maxSize, stdin);
}

void reverseString(char *str) {
    if (strlen(str) == 0 || (strlen(str) == 1 && str[0] == '\n')) {
        printf("Chuoi rong!\n");
        return;
    }
    printf("Chuoi dao nguoc: ");
    int len = strlen(str);
    if (str[len - 1] == '\n') len--;
    for (int i = len - 1; i >= 0; i--) {
        printf("%c", *(str + i));
    }
    printf("\n");
}

int countWords(char *str) {
    if (strlen(str) == 0 || (strlen(str) == 1 && str[0] == '\n')) {
        return 0;
    }
    int count = 0;
    int inWord = 0;
    while (*str) {
        if (isspace(*str)) {
            inWord = 0;
        } else if (inWord == 0) {
            inWord = 1;
            count++;
        }
        str++;
    }
    return count;
}

void compareString(char *str, int maxSize) {
    char temp[100];
    printf("Nhap chuoi moi de so sanh: ");
    getchar();
    fgets(temp, maxSize, stdin);
    int len1 = strlen(str);
    int len2 = strlen(temp);
    if (str[len1 - 1] == '\n') len1--;
    if (temp[len2 - 1] == '\n') len2--;
    if (len2 < len1) {
        printf("Chuoi moi ngan hon chuoi ban dau.\n");
    } else if (len2 > len1) {
        printf("Chuoi moi dai hon chuoi ban dau.\n");
    } else {
        printf("Chuoi moi bang chuoi ban dau.\n");
    }
}

void toUpperString(char *str) {
    if (strlen(str) == 0 || (strlen(str) == 1 && str[0] == '\n')) {
        printf("Chuoi rong!\n");
        return;
    }
    char *p = str;
    while (*p && *p != '\n') {
        *p = toupper(*p);
        p++;
    }
    printf("Chuoi sau khi in hoa: %s", str);
}

void appendString(char *str, int maxSize) {
    char temp[100];
    printf("Nhap chuoi moi de noi: ");
    getchar();
    fgets(temp, maxSize, stdin);
    int len1 = strlen(str);
    int len2 = strlen(temp);
    if (len1 > 0 && str[len1 - 1] == '\n') len1--;
    if (len2 > 0 && temp[len2 - 1] == '\n') len2--;
    if (len1 + len2 >= maxSize - 1) {
        printf("Khong the noi chuoi vi vuot qua gioi han kich thuoc!\n");
        return;
    }
    strncat(str, temp, len2);
    printf("Chuoi sau khi noi: %s", str);
}

int main() {
    char str[100];
    int maxSize = 100;
    int choice;

    do {
        printf("\nMENU\n");
        printf("1. Nhap vao chuoi\n");
        printf("2. In ra chuoi dao nguoc\n");
        printf("3. Dem so luong tu trong chuoi\n");
        printf("4. Nhap vao chuoi khac, so sanh chuoi do voi chuoi ban dau\n");
        printf("5. In hoa tat ca chu cai trong chuoi\n");
        printf("6. Nhap vao chuoi khac va them chuoi do vao chuoi ban dau\n");
        printf("7. Thoat\n");
        printf("Lua chon cua ban: ");
        scanf("%d", &choice);
        getchar();

        switch (choice) {
            case 1:
                inputString(str, maxSize);
                break;
            case 2:
                reverseString(str);
                break;
            case 3:
                printf("So luong tu trong chuoi: %d\n", countWords(str));
                break;
            case 4:
                compareString(str, maxSize);
                break;
            case 5:
                toUpperString(str);
                break;
            case 6:
                appendString(str, maxSize);
                break;
            case 7:
                printf("Thoat chuong trinh.\n");
                break;
            default:
                printf("Lua chon khong hop le!\n");
                break;
        }
    } while (choice != 7);

    return 0;
}