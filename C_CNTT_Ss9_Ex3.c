#include <stdio.h>
int main() {
    int number;
    printf("Nhap vao so de tao mang hai chieu: ");
    scanf("%d",&number);
    for(int i=0;i<number;i++) {
        for(int j=0;j<number;j++) {
            printf("%d\t",j);
        }
        printf("\n");
    }
}
