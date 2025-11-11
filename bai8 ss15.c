#include<stdio.h>
int delete_number(int arr[],int size){
	for(int i=0;i<size;i++){
		for(int j=i+1;j<size;j++){
			if(arr[i]==arr[j]){
			for(int k=j;k<size-1;k++){
				arr[k]=arr[k+1];
				
			}
				size--;
				j--;
			}
		
		}
	}
return size;
}
int main(){
	int arr[9]={1,2,3,1,4,2,5,6,7};
	delete_number(arr,9);
	for(int i=0;i<delete_number(arr,9);i++)
	printf("Mang sau khi xoa %d\n",arr[i]);
	return 0;
}
