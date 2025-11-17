#include <stdio.h>
int countValue (int *arr , int n , int value ) {
    int *ptr = arr ;
    int count = 0 ;
    int i ;
    for ( i = 0 ; i < n ; i++ ) {
        if (*ptr == value) {
            count++ ;
        }
        ptr++ ;
    }
    return count ;
}
int main () {
    int n ;
    printf("Nhap so luong phan tu trong mang : ");
    scanf("%d" , &n);
    int arr[n] ;
    int i ;
    for (i = 0 ; i < n ; i++) {
        printf("arr[%d] = ", i);
        scanf("%d" , &arr[i]);
    }
    int value ;
    printf("Nhap gia tri can dem so lan xuat hien :");
    scanf("%d" , &value);
    int count = countValue (arr , n , value ) ;
    printf("Gia tri %d xuat hien %d lan trong mang!" , value , count ) ;
    return 0 ; 
}

