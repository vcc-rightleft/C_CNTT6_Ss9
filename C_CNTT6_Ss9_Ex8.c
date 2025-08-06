#include <stdio.h>

int main() {
    int n = 3,sum=0;
    int arr[3][3] = {{1, 2, 3},{4, 5, 6},{7, 8, 9}};
    for (int i = 0; i < n; i++) {
        sum+=arr[i][n-1-i];
    }
    printf("Tong cua duong cheo chinh la: %d",sum);
    return 0;
}
