#include <stdio.h>
float average (int *arr , int n) {
    int *ptr = arr ;
    int sum = 0;
    int i ;
    for (i = 0 ; i < n ; i++) {
        sum += *ptr ;
        ptr++ ;
    }
    return (float)sum/n;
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
    float avg = average (arr , n);
    printf("Gia tri trung binh cua mang = %.2f" , avg);
    return 0 ;
}
