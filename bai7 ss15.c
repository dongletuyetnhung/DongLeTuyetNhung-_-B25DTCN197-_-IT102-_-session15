#include<stdio.h>
void binary(int arr[],int size,int value){
	int start=0,end=size,mid;
	while(start<=end){
		mid=(start+end)/2;
		
			if(arr[mid]==value){
				printf("So can tim o vi tri %d\n",mid);
				return ;
			}else if(arr[mid]<value){
				start=mid+1;
			}else if(arr[mid]>value){
				end=mid-1;
			}
			}
			printf("Ko tim thay gia tri");
	
		}
	
	

int main(){
	int arr[5]={1,2,3,4,5};
	int value=1;
	binary(arr,5,value);
	return 0;
}
