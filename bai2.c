#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
void countEvenOdd (int *arr , int n , int *even , int *odd) {
    *even = 0 ;
    *odd = 0 ;
    int *ptr = arr ;
    int i ; 
    for (i = 0 ; i < n ; i++) {
        if (*ptr % 2 == 0) {
            (*even)++;
        }else {
            (*odd)++;
        }
        ptr++;
    }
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
    int evenCount , oddCount ;
    countEvenOdd(arr , n , &evenCount , &oddCount ) ;
    printf("So chan la : %d" , evenCount ) ;
    printf("\n So le la : %d" , oddCount ) ;
    return 0 ; 
}

