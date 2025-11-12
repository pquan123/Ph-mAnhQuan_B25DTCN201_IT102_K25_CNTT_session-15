#include<stdio.h>
int tong(int a, int b){
		int cong=0;
		cong = a+b;
		return cong;
}		
int main(){
	int sum;
	sum = tong (5,3);
	printf("tong 2 so la:%d",sum);
	return 0;
}
