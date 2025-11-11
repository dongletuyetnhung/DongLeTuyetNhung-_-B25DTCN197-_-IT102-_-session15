#include<stdio.h>
int total(int arr[],int size){
	int sum =0,i;
	for(int i=0;i<size;i++){
		sum+=arr[i];
	}
return sum;
}
int main(){
	int arr[5]={1,2,3,4,5};
	total(arr,5);
	printf("Tong tat ca cac phan tu trong mang la %d",total(arr,5));
	return 0;
}

