#include<stdio.h>
int frequency(int arr[],int size){
	int count, i,j,maxcount=0,mostFrequent;
	for(i=0;i<size;i++){
		int count=1;
		for(j=i+1;j<size;j++){
			if(arr[i]==arr[j]){
				count++;
			}
		}
	
	if(count>maxcount){
		maxcount=count;
		mostFrequent=arr[i];
	}
}
	printf("So co nhieu lan xuat hien nhat la %d\n",mostFrequent);
	printf("So lan xuat hien la %d",maxcount);


return mostFrequent;
}
int main(){

	int arr[10]={1,2,1,1,1,3,4,5,6,7};
	frequency(arr,10);
return 0;
}
