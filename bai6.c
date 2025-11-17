#include <stdio.h>
void copyArray(int *src , int *dest , int n ) {
    int i ;
    for ( i = 0 ; i < n ; i++ ) {
        *(dest + i) = *(src + i);
    }
}
int main () {
    int n ;
    printf("Nhap so luong phan tu :");
    scanf("%d", &n);
    int A[n] ,B[n];
    int i = 0 ;
    printf("Nhap mang A : ");
    for ( ; i < n ; i++ ) {
        printf("arr[%d] = ", i);
        scanf("%d", &A[i]);
    }
    copyArray(A, B, n);
    printf("Mang B sau khi duoc sao chep la :");
    for ( i = 0 ; i < n ; i++ ) {
        printf("%d ", B[i]);
    }
    return 0 ;
}
