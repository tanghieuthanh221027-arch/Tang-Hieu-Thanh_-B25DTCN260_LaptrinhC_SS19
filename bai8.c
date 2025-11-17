#include <stdio.h>
#include <math.h>
int isPrime(int n) {
    if (n < 2) return 0;
    int i ;
    for (i = 2; i <= sqrt(n); i++) {
        if (n % i == 0) return 0;
    }
    return 1;
}
void inputArray(int *arr, int *n) {
    printf("Nhap so luong phan tu: ");
    scanf("%d", n);
    int i ;
    for (i = 0; i < *n; i++) {
        printf("arr[%d] = ", i);
        scanf("%d", arr + i);
    }
}
void printEven(int *arr, int n) {
    printf("Cac phan tu chan: ");
    int *ptr = arr;
    int i ;
    for (i = 0; i < n; i++) {
        if (*ptr % 2 == 0) {
            printf("%d ", *ptr);
        }
        ptr++;
    }
    printf("\n");
}
void printPrime(int *arr, int n) {
    printf("Cac phan tu nguyen to: ");
    int *ptr = arr;
    int i ;
    for (i = 0; i < n; i++) {
        if (isPrime(*ptr)) {
            printf("%d ", *ptr);
        }
        ptr++;
    }
    printf("\n");
}
void reverseArray(int *arr, int n) {
    int *ptrStart = arr;
    int *ptrEnd = arr + n - 1;
    while (ptrStart < ptrEnd) {
        int temp = *ptrStart;
        *ptrStart = *ptrEnd;
        *ptrEnd = temp;
        ptrStart++;
        ptrEnd--;
    }
}
void sortAscending(int *arr, int n) {
	int i ;
    for (i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            if (*(arr + i) > *(arr + j)) {
                int temp = *(arr + i);
                *(arr + i) = *(arr + j);
                *(arr + j) = temp;
            }
        }
    }
}
void sortDescending(int *arr, int n) {
	int i , j ;
    for (i = 0; i < n - 1; i++) {
        for (j = i + 1; j < n; j++) {
            if (*(arr + i) < *(arr + j)) {
                int temp = *(arr + i);
                *(arr + i) = *(arr + j);
                *(arr + j) = temp;
            }
        }
    }
}
int searchElement(int *arr, int n, int x) {
    int *ptr = arr;
    int i ;
    for (i = 0; i < n; i++) {
        if (*ptr == x) return i; 
        ptr++;
    }
    return -1; 
}
void printArray(int *arr, int n) {
    int *ptr = arr;
    int i ;
    for (i = 0; i < n; i++) {
        printf("%d ", *ptr);
        ptr++;
    }
    printf("\n");
}
int main() {
    int arr[100], n = 0, choice;
    do {
        printf("\n===== MENU =====\n");
        printf("1. Nhap vao so phan tu va tung phan tu\n");
        printf("2. In ra cac phan tu la so chan\n");
        printf("3. In ra cac phan tu la so nguyen to\n");
        printf("4. Dao nguoc mang\n");
        printf("5. Sap xep mang\n");
        printf("6. Nhap mot phan tu va tim kiem trong mang\n");
        printf("7. Thoat\n");
        printf("Lua chon cua ban: ");
        scanf("%d", &choice);
        switch (choice) {
            case 1:
                inputArray(arr, &n);
                break;
            case 2:
                if (n == 0) printf("Mang rong!\n");
                else printEven(arr, n);
                break;
            case 3:
                if (n == 0) printf("Mang rong!\n");
                else printPrime(arr, n);
                break;
            case 4:
                if (n == 0) printf("Mang rong!\n");
                else {
                    reverseArray(arr, n);
                    printf("Mang sau khi dao nguoc: ");
                    printArray(arr, n);
                }
                break;
            case 5:
                if (n == 0) printf("Mang rong!\n");
                else {
                    int sortChoice;
                    printf("1. Tang dan\n2. Giam dan\nLua chon: ");
                    scanf("%d", &sortChoice);
                    if (sortChoice == 1) {
                        sortAscending(arr, n);
                        printf("Mang sau khi sap xep tang dan: ");
                        printArray(arr, n);
                    } else if (sortChoice == 2) {
                        sortDescending(arr, n);
                        printf("Mang sau khi sap xep giam dan: ");
                        printArray(arr, n);
                    } else {
                        printf("Lua chon khong hop le!\n");
                    }
                }
                break;
            case 6:
                if (n == 0) printf("Mang rong!\n");
                else {
                    int x;
                    printf("Nhap gia tri can tim: ");
                    scanf("%d", &x);
                    int pos = searchElement(arr, n, x);
                    if (pos != -1) printf("%d duoc tim thay tai vi tri %d\n", x, pos);
                    else printf("%d khong co trong mang\n", x);
                }
                break;
            case 7:
                printf("Thoat chuong trinh.\n");
                break;
            default:
                printf("Lua chon khong hop le!\n");
        }
    } while (choice != 7);
    return 0;
}

