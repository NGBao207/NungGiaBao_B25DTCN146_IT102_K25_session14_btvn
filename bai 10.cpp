#include <stdio.h>
#include <stdbool.h>

#define MAX 100

void nhapMang(int arr[],int *n){
    printf("Nhap so phan tu: ");
    scanf("%d",n);
    for(int i = 0;i<*n;i++){
        printf("Nhap arr[%d]: ",i);
        scanf("%d",&arr[i]);
    }
}

void xuatMang(int arr[],int n) {
    printf("Cac phan tu trong mang: ");
    for(int i=0;i<n;i++){
        printf("%d ",arr[i]);
    }
    printf("\n");
}

void themPhanTu(int arr[],int *n,int x,int vitri){
    if(vitri < 0 || vitri > *n || *n >= MAX){
        printf("Vi tri khong hop le!\n");
        return;
    }
    for(int i = *n; i > vitri; i--){
        arr[i] = arr[i - 1];
    }
    arr[vitri] = x;
    (*n)++;
    printf("Da them phan tu thanh cong!\n");
}

void suaPhanTu(int arr[], int n, int vitri, int giatriMoi){
    if(vitri < 0 || vitri >= n){
        printf("Vi tri khong hop le!\n");
        return;
    }
    arr[vitri] = giatriMoi;
    printf("Da sua phan tu thanh cong!\n");
}

void xoaPhanTu(int arr[], int *n, int vitri){
    if(vitri < 0 || vitri >= *n){
        printf("Vi tri khong hop le!\n");
        return;
    }
    for(int i = vitri; i < *n - 1; i++){
        arr[i] = arr[i + 1];
    }
    (*n)--;
    printf("Da xoa phan tu thanh cong!\n");
}

void sapXepTangDan(int arr[], int n){
    for(int i = 0; i < n - 1; i++){
        for(int j = i + 1; j < n; j++){
            if(arr[i] > arr[j]) {
                int temp = arr[i];
                arr[i] = arr[j];
                arr[j] = temp;
            }
        }
    }
    printf("Mang da duoc sap xep tang dan!\n");
}

void sapXepGiamDan(int arr[], int n){
    for(int i = 0; i < n - 1; i++){
        for(int j = i + 1; j < n; j++){
            if(arr[i] < arr[j]) {
                int temp = arr[i];
                arr[i] = arr[j];
                arr[j] = temp;
            }
        }
    }
    printf("Mang da duoc sap xep giam dan!\n");
}

int timKiemTuyenTinh(int arr[], int n, int x){
    for(int i = 0; i < n; i++){
        if (arr[i] == x)
            return i;
    }
    return -1;
}

int timKiemNhiPhan(int arr[], int n,int x){
    int left = 0, right = n - 1;
    while(left <= right){
        int mid = (left + right) / 2;
        if (arr[mid] == x)
            return mid;
        else if (arr[mid] < x)
            left = mid + 1;
        else
            right = mid - 1;
    }
    return -1;
}

int main(){
    int arr[MAX];
    int n = 0;
    int chon, x, vitri;

    do {
        printf("\n========== MENU ==========\n");
        printf("1. Nhap so phan tu va gia tri\n");
        printf("2. In ra cac phan tu\n");
        printf("3. Them mot phan tu vao vi tri chi dinh\n");
        printf("4. Sua mot phan tu o vi tri chi dinh\n");
        printf("5. Xoa mot phan tu o vi tri chi dinh\n");
        printf("6. Sap xep cac phan tu\n");
        printf("7. Tim kiem phan tu\n");
        printf("8. Thoat\n");
        printf("==========================\n");
        printf("Nhap lua chon: ");
        scanf("%d", &chon);

        switch(chon){
            case 1:
                nhapMang(arr,&n);
                break;
            case 2:
                xuatMang(arr,n);
                break;
            case 3:
                printf("Nhap vi tri can chen: ");
                scanf("%d",&vitri);
                printf("Nhap gia tri can them: ");
                scanf("%d",&x);
                themPhanTu(arr,&n,x,vitri);
                break;
            case 4:
                printf("Nhap vi tri can sua: ");
                scanf("%d",&vitri);
                printf("Nhap gia tri moi: ");
                scanf("%d",&x);
                suaPhanTu(arr,n,vitri, x);
                break;
            case 5:
                printf("Nhap vi tri can xoa: ");
                scanf("%d",&vitri);
                xoaPhanTu(arr,&n,vitri);
                break;
            case 6:
                printf("\n-- MENU CON SAP XEP --\n");
                printf("a. Giam dan (nhap 1)\n");
                printf("b. Tang dan (nhap 2)\n");
                printf("Chon: ");
                int luaChonSX;
                scanf("%d",&luaChonSX);
                if (luaChonSX == 1) sapXepGiamDan(arr, n);
                else if (luaChonSX == 2) sapXepTangDan(arr, n);
                else printf("Lua chon khong hop le!\n");
                break;
            case 7:
                printf("\n-- MENU CON TIM KIEM --\n");
                printf("a. Tuyen tinh (nhap 1)\n");
                printf("b. Nhi phan (nhap 2)\n");
                printf("Chon: ");
                int luaChonTK;
                scanf("%d", &luaChonTK);
                printf("Nhap gia tri can tim: ");
                scanf("%d", &x);
                if(luaChonTK == 1){
                    int kq = timKiemTuyenTinh(arr, n, x);
                    if(kq == -1) printf("Khong tim thay!\n");
                    else printf("Tim thay %d tai vi tri %d\n", x, kq);
                } else if (luaChonTK == 2) {
                    sapXepTangDan(arr, n); 
                    int kq = timKiemNhiPhan(arr, n, x);
                    if (kq == -1) printf("Khong tim thay!\n");
                    else printf("Tim thay %d tai vi tri %d\n", x, kq);
                } else printf("Lua chon khong hop le!\n");
                break;
            case 8:
                printf("Tam biet!\n");
                break;
            default:
                printf("Lua chon khong hop le!\n");
        }
    } while (chon != 8);

    return 0;
}

