#include <stdio.h>
void inputArr(int *arr , int *n ) {
    printf("Nhap so luong phan tu :");
    scanf("%d", n);
    int i ;
    for (i = 0 ; i < *n ; i++ ) {
        printf("arr[%d] = ",i);
        scanf("%d",&arr[i]);
    }
}
void printArr(int *arr , int n ) {
    printf("Cac phan tu trong mang la : ");
    int *ptr = arr;
    int i ;
    for (i = 0 ; i < n ; i++ ) {
        printf("%d ",*ptr);
        ptr++;
    }
    printf("\n");
}
int length(int *arr , int n ) {
    return n ;
}
int sum(int *arr , int n) {
    int result = 0 ;
    int *ptr = arr ;
    int i ;
    for (i = 0 ; i < n ; i++ ) {
        result += *ptr ;
        ptr++ ;
    }
    return result ;
}
int findMax(int *arr, int n) {
    int max = *arr;
    int *ptr = arr;
    int i ;
    for (i = 0; i < n; i++) {
        if (*ptr > max) {
            max = *ptr;
        }
        ptr++;
    }
    return max;
}
int main () {
    int n = 0, arr[100] ;
    int choice ;
    do {
        printf("\n+-------------Menu------------+");
        printf("\n |1. Nhap mang va tung phan tu  |");
        printf("\n |2. Hien thi tung phan tu      |");
        printf("\n |3. Do dai mang                |");
        printf("\n |4. Tong cac phan tu           |");
        printf("\n |5. Hien thi phan tu lon nhat  |");
        printf("\n |6. Thoat                      |");
        printf("\n +-----------------------------+");
        printf("\n Nhap lua chon cua ban : ");
        scanf("%d",&choice);
        switch(choice) {
            case 1 :
                inputArr(arr , &n );
                break;
            case 2 :
                if (n == 0) {
                    printf("Mang rong !\n");
                } else {
                    printArr(arr , n );
                }
                break;
            case 3 :
                printf("Do dai mang la : %d\n", length(arr , n ));
                break;
            case 4 :
                printf("Tong cac phan tu = %d\n", sum(arr , n ));
                break;
            case 5 :
                printf("Gia tri max = %d\n" , findMax(arr , n ));
                break;
            case 6 :
                printf("Thoat chuong trinh !\n");
                break;
            default :
                printf("Lua chon ko hop le !\n");
        }
    }while ( choice != 6 ) ;
    return 0;
}

