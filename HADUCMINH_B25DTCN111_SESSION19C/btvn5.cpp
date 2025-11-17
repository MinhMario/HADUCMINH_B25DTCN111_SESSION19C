#include<stdio.h>
int compareArrays(int *a, int *b, int n){
	for(int i=0;i<n;i++){
		if(*(a+i)==*(b+i)){
			return 1;
		}
	}
	return 0;
}
int main(){
	int n;
	printf("Nhap so luong phan tu trong mang");
	scanf("%d",&n);
	int a[n];
	int b[n];
	for(int i=0;i<n;i++){
		printf("[%d]",i);
		scanf("%d",&a[i]);
	}
	for(int i=0;i<n;i++){
		printf("[%d]",i);
		scanf("%d",&b[i]);
	}
	int kq=compareArrays(a,b,n);
	printf("ket qua so sanh hai ham %d",kq);
}
