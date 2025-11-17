#include<stdio.h>

void nhapMang(int *arr,int *n){
	printf("Nhap so phan tu cua mang");
	scanf("%d",n);
	for(int i=0;i<*n;i++){
	printf("[%d]",i);
	scanf("%d",&arr[i]);	
	}
}
void inMang(int *arr,int n){
	for(int i=0;i<n;i++){
		printf("%d",arr[i]);
	}
}
void insoChan(int *arr,int n){
	int found=0;
	for(int i=0;i<n;i++){
		if(arr[i]%2==0){
			printf("%d",arr[i]);
			found=1;
		}
	}
	if(!found){
		printf("Khong co so chan");
	}
	printf("\n");
}
void prime(int *arr,int n){
	int isPrime=0,found=0;
	for(int i=0;i<n;i++){
		if(arr[i]<=1){
			isPrime=0;
		}
	
	for(int j=2;j*j<=arr[i];j++){
		if(arr[i]%j==0){
			isPrime=0;
			break;
		}
	}
}
	for(int i=0;i<n;i++){
	if(isPrime){
		printf("Cac phan tu la so nguyen to la %d",arr[i]);
		found=1;
	}
}
	if(!found){
		printf("Khong co so nguyen to");
	}

}
void daoNguocMang(int *arr, int n) {
    int temp;
    for (int i = 0; i < n/2; i++) {
        temp = arr[i];
        arr[i] = arr[n - 1 - i];
        arr[n - 1 - i] = temp;
    }
}
void sapXepTangDan(int *arr, int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            if (arr[i] > arr[j]) {
                int temp = arr[i];
                arr[i] = arr[j];
                arr[j] = temp;
            }
        }
    }
}

void sapXepGiamDan(int *arr, int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            if (arr[i] < arr[j]) {
                int temp = arr[i];
                arr[i] = arr[j];
                arr[j] = temp;
            }
        }
    }
}
void menuSapXep(int *arr,int n){
    int luaChon;
    
    printf("\n===== MENU SAP XEP =====\n");
    printf("1. Tang dan\n");
    printf("2. Giam dan\n");
    printf("0. Quay lai menu chinh\n");
    printf("Lua chon cua ban: ");
    scanf("%d", &luaChon);
    
    switch(luaChon) {
        case 1:
            sapXepTangDan(arr, n);
            printf("Mang sau khi sap xep tang dan: ");
            inMang(arr, n);
            break;
        case 2:
            sapXepGiamDan(arr, n);
            printf("Mang sau khi sap xep giam dan: ");
            inMang(arr, n);
            break;
        case 0:
            return;
        default:
            printf("Lua chon khong hop le!\n");
    }
}

void find(int *arr,int n){
	int found =0;
	int key;
	printf("Nhap phan tu can tim: ");
	scanf("%d",&key);
	for(int i=0;i<n;i++){
		if(arr[i]==key){
			printf("%d",key);
			found=1;
		}
	}
	if (!found) {
        printf("Khong tim thay phan tu %d trong mang", key);
    }
    printf("\n");
}
void hienThiMenu() {
    printf("\n===== MENU CHINH =====\n");
    printf("1. Nhap mang\n");
    printf("2. In cac phan tu la so chan\n");
    printf("3. In cac phan tu la so nguyen to\n");
    printf("4. Dao nguoc mang\n");
    printf("5. Sap xep mang\n");
    printf("6. Tim kiem phan tu\n");
    printf("7. Hien thi mang hien tai\n");
    printf("0. Thoat\n");
    printf("Lua chon cua ban: ");
}
int main() {
    int arr[100];
    int n = 0;
    int choice;
    bool daNhapMang = false;
    do {
        hienThiMenu();
        scanf("%d", &choice);
        switch(choice) {
            case 1:
                nhapMang(arr, &n);
                daNhapMang = true;
                printf("Mang vua nhap: ");
                inMang(arr, n);
                break;
                
            case 2:
                if (!choice) {
                    printf("Vui long nhap mang truoc!\n");
                } else {
                    insoChan(arr, n);
                }
                break;
                
            case 3:
                if (!choice) {
                    printf("Vui long nhap mang truoc!\n");
                } else {
                    prime(arr, n);
                }
                break;
                
            case 4:
                if (!choice) {
                    printf("Vui long nhap mang truoc!\n");
                } else {
                    daoNguocMang(arr, n);
                    printf("Mang sau khi dao nguoc: ");
                    inMang(arr, n);
                }
                break;
                
            case 5:
                if (!choice) {
                    printf("Vui long nhap mang truoc!\n");
                } else {
                    menuSapXep(arr, n);
                }
                break;
                
            case 6:
                if (!choice) {
                    printf("Vui long nhap mang truoc!\n");
                } else {
                    find(arr, n);
                }
                break;
                
            case 7:
                if (!choice) {
                    printf("Vui long nhap mang truoc!\n");
                } else {
                    printf("Mang hien tai: ");
                    inMang(arr, n);
                }
                break;
                
            case 0:
                printf("Cam on ban da su dung chuong trinh!\n");
                break;
                
            default:
                printf("Lua chon khong hop le! Vui long chon lai.\n");
        }
        
    } while(choice != 0); 
    return 0;
}
