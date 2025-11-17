#include<stdio.h>

void copyArray(int *src,int *dest,int n){
	for(int i=0;i<n;i++){
		*(dest+i)=*(src+i);
	}
}
void inMang(int *arr,int n){
	for(int i=0;i<n;i++){
		printf("%d",arr[i]);
	}
}
void nhapMang(int *arr,int n){
	for(int i=0;i<n;i++){
		printf("[%d]",i);
		scanf("%d",(arr+i));
	}
}
int main(){
	int n;
	printf("Nhap so luong phan tu trong mang: ");
	scanf("%d",&n);
	   int A[n], B[n];
    
    printf("\nNhap mang A:\n");
    nhapMang(A, n);
    copyArray(A,B,n);
    printf("Mang B sau khi sao chep: ");
    inMang(B,n);
}
