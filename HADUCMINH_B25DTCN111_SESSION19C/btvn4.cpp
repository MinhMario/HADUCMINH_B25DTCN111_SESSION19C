#include<stdio.h>


int countValue(int *arr, int n, int x){
	int count = 0;
	for(int i = 0; i < n; i++){
		if(arr[i] == x){
			count++;
		}
	
	}
	return count;  
}

int main(){
	int n, count, value;
	
	printf("Nhap so phan tu trong mang: ");
	scanf("%d", &n);
	
	int arr[n];		
	printf("Nhap cac phan tu:\n");
	for(int i = 0; i < n; i++){
		printf("arr[%d] = ", i);
		scanf("%d", &arr[i]);
	}
	printf("\nNhap vao phan tu can tim: ");
	scanf("%d", &value);
	count = countValue(arr, n, value);
	printf("\nSo lan xuat hien cua %d la: %d\n", value, count);
	
	return 0;
}
