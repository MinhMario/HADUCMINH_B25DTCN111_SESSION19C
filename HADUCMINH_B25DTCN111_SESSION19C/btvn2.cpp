#include<stdio.h>
void countEvenOdd(int *arr, int n, int *even, int *odd){
	*even=0;
	*odd=0;
	for(int i=0;i<n;i++){
		if(*(arr+i)%2==0){
			(*even)++;
		}else {
			(*odd)++;
		}
}
}
int main(){
	int n,even,odd;
	printf("Nhap so phan tu trong mang");
	scanf("%d",&n);
	int arr[n];
	for(int i=0;i<n;i++){
		printf("[%d]",i);
		scanf("%d",&arr[i]);
	}
	countEvenOdd(arr,n,&even,&odd);
	printf("So phan tu chan trong mang la %d\n",even);
	printf("So phan tu le trong mang la %d",odd);
}
