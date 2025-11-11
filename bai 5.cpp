#include <stdio.h>
long long tinhGiaiThua(int n){
    long long gt = 1;
    for(int i=1;i<=n;i++){
        gt *= i; 
    }
    return gt; 
}

int main(){
    int so;
    printf("Nhap mot so nguyen: ");
    scanf("%d",&so);

    long long ketQua = tinhGiaiThua(so);

    printf("Giai thua cua %d la: %lld\n",so,ketQua);

    return 0;
}
