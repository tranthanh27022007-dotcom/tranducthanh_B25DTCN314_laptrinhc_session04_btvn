#include<stdio.h>

int main(){
	
	int n;
	printf("Hay nhap vao mot so nguyen ");
	scanf("%d",&n);
	
	if(n%3==0 && n%5==0){
	printf("So nay chia het cho 3 va 5");
	} else if (n%5==0){
	printf("So nay chia het cho 5");
	} else if (n%3==0 ){
	printf("so nay chia het cho ca 3");
	} else {
	printf("sai so");
	}
	return 0;
}
