#include <stdio.h>
void inMang(int arr[],int n){
    printf("Cac phan tu trong mang la:\n");
    for(int i=0; i<n; i++){
        printf("%d ",arr[i]);
    }
    printf("\n");
}

int main(){
    int n;
    int arr[100];

    printf("Nhap so phan tu cua mang: ");
    scanf("%d",&n);

    for(int i=0;i<n;i++) {
        printf("Nhap arr[%d]: ", i);
        scanf("%d",&arr[i]);
    }

    inMang(arr, n);

    return 0;
}
