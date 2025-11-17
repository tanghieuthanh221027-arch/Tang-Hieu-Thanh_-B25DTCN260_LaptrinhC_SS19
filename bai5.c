#include <stdio.h>
int compareArr(int *a , int *b , int n) {
    int i ;
    for (i = 0 ; i < n ; i++) {
        if (*(a+i) != *(b+i)) {
            return 0 ;
        }
    }
    return 1 ;
}
int main () {
    int n , i ;
    printf("Nhap so luong phan tu : ");
    scanf("%d", &n);
    int a[n], b[n];
    printf("Nhap mang 1 :");
    for (i = 0 ; i < n ; i++) {
        printf("arr[%d] = ", i);
        scanf("%d", &a[i]);
    }
    printf("Nhap mang 2 :");
    for (i = 0 ; i < n ; i++) {
        printf("arr[%d] = ", i);
        scanf("%d", &b[i]);
    }
    if (compareArr(a, b, n)) {
        printf("2 mang giong nhau !");
    }else {
        printf("2 mang khong giong nhau !");
    }
    return 0 ; 
}

