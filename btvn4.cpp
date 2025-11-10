#include<stdio.h>

	void hienMang(int n ,int arr[]);
	
int main(){
	int n;
		printf("nhap so n: ");
		scanf("%d",&n);
	int arr[n];
		for(int i=0;i<n;i++){
		printf("arr[%d]=",i);
		scanf("%d",&arr[i]);
			}
		hienMang(n ,arr);
		return 0;
}
int hienN(int n, int arr){
	
	
	
}
	void hienMang(int n ,int arr[]){
		printf("mang vua nhap la: ");
		for(int i=0;i<n;i++){
			printf("%d ",arr[i]);
		}
	}
