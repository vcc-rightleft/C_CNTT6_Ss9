#include <stdio.h>
int main() {
    int arr[9]={1,9,9,9,9,9,9,9,9};
    int sum=0,i=0;
    for( i=0;i<9;i++) {
        sum+=arr[i];
    }
    sum=sum/i;
    printf("Sum=%d\n",sum);

}