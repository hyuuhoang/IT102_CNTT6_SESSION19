#include <stdio.h>
#include <stdlib.h>

void inputArray(int *arr, int *size) {
    printf("Nhap so phan tu: ");
    scanf("%d", size);
    if (*size <= 0 || *size > 100) {
        printf("So phan tu phai lon hon 0 va nho hon hoac bang 100!\n");
        *size = 0;
        return;
    }
    printf("Nhap tung phan tu:\n");
    for (int i = 0; i < *size; i++) {
        printf("Phan tu %d: ", i + 1);
        scanf("%d", arr + i);
    }
}

void printEvenNumbers(int *arr, int size) {
    if (size == 0) {
        printf("Mang rong!\n");
        return;
    }
    printf("Cac phan tu la so chan:\n");
    int found = 0;
    for (int i = 0; i < size; i++) {
        if (*(arr + i) % 2 == 0) {
            printf("arr[%d] = %d\n", i, *(arr + i));
            found = 1;
        }
    }
    if (!found) {
        printf("Khong co so chan trong mang!\n");
    }
}

int isPrime(int n) {
    if (n < 2) return 0;
    for (int i = 2; i * i <= n; i++) {
        if (n % i == 0) return 0;
    }
    return 1;
}

void printPrimeNumbers(int *arr, int size) {
    if (size == 0) {
        printf("Mang rong!\n");
        return;
    }
    printf("Cac phan tu la so nguyen to:\n");
    int found = 0;
    for (int i = 0; i < size; i++) {
        if (isPrime(*(arr + i))) {
            printf("arr[%d] = %d\n", i, *(arr + i));
            found = 1;
        }
    }
    if (!found) {
        printf("Khong co so nguyen to trong mang!\n");
    }
}

void reverseArray(int *arr, int size) {
    if (size == 0) {
        printf("Mang rong!\n");
        return;
    }
    printf("Mang sau khi dao nguoc:\n");
    for (int i = size - 1; i >= 0; i--) {
        printf("arr[%d] = %d\n", i, *(arr + i));
    }
}

void sortAscending(int *arr, int size) {
    if (size == 0) {
        printf("Mang rong!\n");
        return;
    }
    for (int i = 0; i < size - 1; i++) {
        for (int j = i + 1; j < size; j++) {
            if (*(arr + i) > *(arr + j)) {
                int temp = *(arr + i);
                *(arr + i) = *(arr + j);
                *(arr + j) = temp;
            }
        }
    }
    printf("Mang sau khi sap xep tang dan:\n");
    for (int i = 0; i < size; i++) {
        printf("arr[%d] = %d\n", i, *(arr + i));
    }
}

void sortDescending(int *arr, int size) {
    if (size == 0) {
        printf("Mang rong!\n");
        return;
    }
    for (int i = 0; i < size - 1; i++) {
        for (int j = i + 1; j < size; j++) {
            if (*(arr + i) < *(arr + j)) {
                int temp = *(arr + i);
                *(arr + i) = *(arr + j);
                *(arr + j) = temp;
            }
        }
    }
    printf("Mang sau khi sap xep giam dan:\n");
    for (int i = 0; i < size; i++) {
        printf("arr[%d] = %d\n", i, *(arr + i));
    }
}

void sortArray(int *arr, int size) {
    int subChoice;
    printf("\nMENU SAP XEP\n");
    printf("1. Tang dan\n");
    printf("2. Giam dan\n");
    printf("Lua chon cua ban: ");
    scanf("%d", &subChoice);
    getchar();
    switch (subChoice) {
        case 1:
            sortAscending(arr, size);
            break;
        case 2:
            sortDescending(arr, size);
            break;
        default:
            printf("Lua chon khong hop le!\n");
            break;
    }
}

void searchElement(int *arr, int size) {
    if (size == 0) {
        printf("Mang rong!\n");
        return;
    }
    int target;
    printf("Nhap phan tu can tim: ");
    scanf("%d", &target);
    getchar();
    int found = 0;
    for (int i = 0; i < size; i++) {
        if (*(arr + i) == target) {
            printf("Phan tu %d duoc tim thay tai vi tri arr[%d]\n", target, i);
            found = 1;
        }
    }
    if (!found) {
        printf("Phan tu %d khong co trong mang!\n", target);
    }
}

int main() {
    int arr[100];
    int size = 0;
    int choice;

    do {
        printf("\nMENU\n");
        printf("1. Nhap vao so phan tu va tung phan tu\n");
        printf("2. In ra cac phan tu la so chan\n");
        printf("3. In ra cac phan tu la so nguyen to\n");
        printf("4. Dao nguoc mang\n");
        printf("5. Sap xep mang\n");
        printf("6. Nhap vao mot phan tu va tim kiem phan tu trong mang\n");
        printf("7. Thoat\n");
        printf("Lua chon cua ban: ");
        scanf("%d", &choice);
        getchar();

        switch (choice) {
            case 1:
                inputArray(arr, &size);
                break;
            case 2:
                printEvenNumbers(arr, size);
                break;
            case 3:
                printPrimeNumbers(arr, size);
                break;
            case 4:
                reverseArray(arr, size);
                break;
            case 5:
                sortArray(arr, size);
                break;
            case 6:
                searchElement(arr, size);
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