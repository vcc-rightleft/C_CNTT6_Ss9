#include <stdio.h>
int main() {
    int arr[5]={1,2,3,4,5};
    int checknum,flag=0;
    printf("Nhap vao so can kiem tra: ");
    scanf("%d",&checknum);
    for(int i=0;i<4;i++) {
        if(checknum==arr[i]) {
            printf("Vi tri phan tu trong mang la: %d",i);
            flag=1;
        }
        }
    if(!flag) {
        printf("Phan tu khong ton tai trong mang");
    }
}