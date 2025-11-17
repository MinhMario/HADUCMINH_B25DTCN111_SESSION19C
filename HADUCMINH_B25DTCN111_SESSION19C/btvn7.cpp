#include <stdio.h>
#include <stdlib.h>
void nhapMang(int *arr, int *n) {
    printf("\nNhap so phan tu: ");
    scanf("%d", n);
    
    printf("Nhap cac phan tu:\n");
    for(int i = 0; i < *n; i++) {
        printf("Phan tu [%d]: ", i);
        scanf("%d", (arr + i));
    }
    printf("Da nhap thanh cong!\n");
}


void hienThiMang(int *arr, int n) {
    if(n == 0) {
        printf("\nMang rong! Vui long nhap mang truoc.\n");
        return;
    }
    
    printf("\nCac phan tu trong mang:\n");
    for(int i = 0; i < n; i++) {
        printf("%d ", *(arr + i));
    }
    printf("\n");
}


void tinhDoDai(int n) {
    printf("\nDo dai mang: %d\n", n);
}


void tinhTong(int *arr, int n) {
    if(n == 0) {
        printf("\nMang rong! Vui long nhap mang truoc.\n");
        return;
    }
    
    int tong = 0;
    int *ptr = arr;
    
    for(int i = 0; i < n; i++) {
        tong += *(ptr + i);
    }
    
    printf("\nTong cac phan tu: %d\n", tong);
}


void timMax(int *arr, int n) {
    if(n == 0) {
        printf("\nMang rong! Vui long nhap mang truoc.\n");
        return;
    }
    
    int *max = arr;  
    int viTri = 0;
    
    for(int i = 1; i < n; i++) {
        if(*(arr + i) > *max) {
            max = arr + i;
            viTri = i;
        }
    }
    
    printf("\nPhan tu lon nhat: %d\n", *max);
    printf("Vi tri: %d\n", viTri);
}

void hienThiMenu() {
    printf("\n========================================\n");
    printf("                 MENU\n");
    printf("========================================\n");
    printf("1. Nhap vao so phan tu va tung phan tu\n");
    printf("2. Hien thi cac phan tu trong mang\n");
    printf("3. Tinh do dai mang\n");
    printf("4. Tinh tong cac phan tu trong mang\n");
    printf("5. Hien thi phan tu lon nhat\n");
    printf("6. Thoat\n");
    printf("========================================\n");
    printf("Lua chon cua ban: ");
}

int main() {
    int arr[100];  
    int n = 0;     
    int luaChon;
    
    do {
        hienThiMenu();
        scanf("%d", &luaChon);
        
        switch(luaChon) {
            case 1:
                nhapMang(arr, &n);
                break;
                
            case 2:
                hienThiMang(arr, n);
                break;
                
            case 3:
                tinhDoDai(n);
                break;
                
            case 4:
                tinhTong(arr, n);
                break;
                
            case 5:
                timMax(arr, n);
                break;
                
            case 6:
                printf("\nCam on ban da su dung chuong trinh!\n");
                printf("Tam biet!\n");
                break;
                
            default:
                printf("\nLua chon khong hop le! Vui long chon lai.\n");
        }
        
        if(luaChon != 6) {
            printf("\nNhap phim bat ky de tiep tuc...");
            getchar();
            getchar();
        }
    } while(luaChon != 6);
    return 0;
}
