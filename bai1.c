#include <stdio.h>
int findMax(int *arr , int n ){
    int max = *arr ;
    int *ptr = arr ;
    int i ;
    for (i = 0 ; i < n ; i++) {
        if (*ptr > max) {
            max = *ptr;
        }
        ptr++;
    }
    return max;
}
int main() {
    int n ;
    printf("Nhap so luong phan tu trong mang : ");
    scanf("%d" , &n);
    int arr[n] ;
    int i ; 
    for (i = 0 ; i < n ; i++) {
        printf("arr[%d] = ", i);
        scanf("%d" , &arr[i]);
    }
    int maxValue = findMax(arr , n);
    printf("max = %d\n", maxValue);
    return 0;
}


