#include<stdio.h>
int number(int n){
	int num1,num2,num3,num4,reversed_number;
	num1=	n%10;
	num2=(n/10)%10;
	num3=(n/100)%10;
	num4=(n/1000);
	reversed_number=num1*1000+num2*100+num3*10+num4;
	return reversed_number;
}
int main(){
	int n=1234;
	number(n);
	printf("So dao nguoc la %d",number(n));
	return 0;
}
