#include<stdio.h>
void buble(int arr[],int size){
	for(int i=0;i<size-1;i++){
		for(int j=0;j<size-1-i;j++){
			if(arr[j]>arr[j+1]){
				int temp=arr[j];
				arr[j]=arr[j+1];
				arr[j+1]=temp;
				
			}
		}
	}

}
int main(){
	int arr[5]={5,4,3,2,1};
	buble(arr,5);
	for(int i=0;i<5;i++){
	
	printf("Mang sau sap xep la arr[%d]=%d\n",i,arr[i]);
	

}
return 0;
}
