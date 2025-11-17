#include<stdio.h>

float average(int *arr, int n){
	int sum=0;
	for(int i=0;i<n;i++){
		sum+=*(arr+i);
	}
	return (float)sum/n;
}
int main(){
		int n;
	printf("Nhap so phan tu trong mang");
	scanf("%d",&n);
	int arr[n];
	for(int i=0;i<n;i++){
		printf("[%d]",i);
		scanf("%d",&arr[i]);
	}
	int trungbinh=average(arr,n);
	printf("Gia tri trung binh cua mang la %d",trungbinh);
}
