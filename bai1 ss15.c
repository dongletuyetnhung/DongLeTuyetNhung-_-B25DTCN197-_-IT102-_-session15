#include<stdio.h>
int subtraction(int a,int b){
	int sub = a-b;
	return sub;
}
int multiplication(int a,int b){
	int mul=a*b;
	return mul;
}
int main(){
	subtraction( 10,5);
	multiplication(10,5);
	printf("Hieu hai so  la %d\n",subtraction( 10,5));
	printf("Tich hai so la %d",multiplication(10,5));
	return 0;
}
