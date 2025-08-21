#include <stdio.h>
#include <stdlib.h>

void inputArray(int *arr, int *size) {
    printf("Nhap so phan tu: ");
    scanf("%d", size);
    if (*size <= 0) {
        printf("So phan tu phai lon hon 0!\n");
        *size = 0;
        return;
    }
    if (*size > 100) {
        printf("So phan tu khong duoc vuot qua 100!\n");
        *size = 0;
        return;
    }
    printf("Nhap tung phan tu:\n");
    for (int i = 0; i < *size; i++) {
        printf("Phan tu %d: ", i + 1);
        scanf("%d", arr + i);
    }
}

void displayArray(int *arr, int size) {
    if (size == 0) {
        printf("Mang rong!\n");
        return;
    }
    printf("Cac phan tu trong mang:\n");
    for (int i = 0; i < size; i++) {
        printf("arr[%d] = %d\n", i, *(arr + i));
    }
}

int getArrayLength(int *arr, int size) {
    return size;
}

int sumArray(int *arr, int size) {
    if (size == 0) {
        return 0;
    }
    int sum = 0;
    for (int i = 0; i < size; i++) {
        sum += *(arr + i);
    }
    return sum;
}

int findMaxElement(int *arr, int size) {
    if (size == 0) {
        printf("Mang rong!\n");
        return 0;
    }
    int max = *arr;
    for (int i = 1; i < size; i++) {
        if (*(arr + i) > max) {
            max = *(arr + i);
        }
    }
    return max;
}

int main() {
    int arr[100]; // Khai báo mảng tĩnh 100 phần tử
    int size = 0;
    int choice;

    do {
        printf("\nMENU\n");
        printf("1. Nhap vao so phan tu va tung phan tu\n");
        printf("2. Hien thi cac phan tu trong mang\n");
        printf("3. Tinh do dai mang\n");
        printf("4. Tinh tong cac phan tu trong mang\n");
        printf("5. Hien thi phan tu lon nhat\n");
        printf("6. Thoat\n");
        printf("Lua chon cua ban: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                inputArray(arr, &size);
                break;
            case 2:
                displayArray(arr, size);
                break;
            case 3:
                printf("Do dai mang: %d\n", getArrayLength(arr, size));
                break;
            case 4:
                printf("Tong cac phan tu: %d\n", sumArray(arr, size));
                break;
            case 5:
                if (size > 0)
                    printf("Phan tu lon nhat: %d\n", findMaxElement(arr, size));
                else
                    printf("Mang rong!\n");
                break;
            case 6:
                printf("Thoat chuong trinh.\n");
                break;
            default:
                printf("Lua chon khong hop le!\n");
                break;
        }
    } while (choice != 6);

    return 0;
}