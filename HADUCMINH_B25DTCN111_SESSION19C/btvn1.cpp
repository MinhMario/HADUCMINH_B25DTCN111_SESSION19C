#include<stdio.h>
void findMax(int *arr,int n){
	int max=*arr;
	for(int i=0;i<n;i++){
		if(*(arr+i)>max){
			max=*(arr+i);
		}
	}
	printf("Phan tu lon nhat trong mang:%d",max);
}
int main(){
	int arr[]={1,2,3,4,5,6,7,8};
	int n=sizeof(arr)/sizeof(arr[0]);
	findMax(arr,n);
}
