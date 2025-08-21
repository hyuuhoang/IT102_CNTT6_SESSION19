#include <stdio.h>
#include <string.h>
#include <ctype.h>

// Hàm nhập chuỗi sử dụng con trỏ
void inputString(char *str) {
    printf("Nhap chuoi: ");
    fgets(str, 1000, stdin); // Kích thước 1000 được khai báo trực tiếp
    // Xóa ký tự xuống dòng nếu có
    if (str[strlen(str) - 1] == '\n') {
        str[strlen(str) - 1] = '\0';
    }
}

// Hàm in chuỗi sử dụng con trỏ
void displayString(char *str) {
    if (str[0] == '\0') {
        printf("Chuoi chua duoc nhap!\n");
        return;
    }
    printf("Chuoi: %s\n", str);
}

// Hàm đếm số lượng chữ cái trong chuỗi sử dụng con trỏ
void countLetters(char *str) {
    if (str[0] == '\0') {
        printf("Chuoi chua duoc nhap!\n");
        return;
    }
    int count = 0;
    while (*str) {
        if (isalpha(*str)) {
            count++;
        }
        str++;
    }
    printf("So luong chu cai: %d\n", count);
}

// Hàm đếm số lượng chữ số trong chuỗi sử dụng con trỏ
void countDigits(char *str) {
    if (str[0] == '\0') {
        printf("Chuoi chua duoc nhap!\n");
        return;
    }
    int count = 0;
    while (*str) {
        if (isdigit(*str)) {
            count++;
        }
        str++;
    }
    printf("So luong chu so: %d\n", count);
}

// Hàm đếm số lượng ký tự đặc biệt trong chuỗi sử dụng con trỏ
void countSpecialChars(char *str) {
    if (str[0] == '\0') {
        printf("Chuoi chua duoc nhap!\n");
        return;
    }
    int count = 0;
    while (*str) {
        if (!isalpha(*str) && !isdigit(*str)) {
            count++;
        }
        str++;
    }
    printf("So luong ky tu dac biet: %d\n", count);
}

int main() {
    char str[1000]; // Kích thước 1000 được khai báo trực tiếp
    str[0] = '\0';
    int choice;

    while (1) {
        printf("\nMENU\n");
        printf("1. Nhap vao chuoi\n");
        printf("2. In ra chuoi\n");
        printf("3. Dem so luong chu cai trong chuoi va in ra\n");
        printf("4. Dem so luong chu so trong chuoi va in ra\n");
        printf("5. Dem so luong ky tu dac biet trong chuoi va in ra\n");
        printf("6. Thoat\n");
        printf("Lua chon cua ban: ");
        scanf("%d", &choice);
        while (getchar() != '\n');

        switch (choice) {
            case 1:
                inputString(str);
                break;
            case 2:
                displayString(str);
                break;
            case 3:
                countLetters(str);
                break;
            case 4:
                countDigits(str);
                break;
            case 5:
                countSpecialChars(str);
                break;
            case 6:
                return 0;
            default:
                printf("Lua chon khong hop le! Vui long chon lai.\n");
        }
    }
}