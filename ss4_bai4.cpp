#include<stdio.h>

int main(){
	
	int day;
	printf("Hay nhap vao 1 so nguyen dai dien cho 12 thang: ");
	scanf("%d",&day);
	
	switch(day){
	case 1:
	printf("thang 1 co 31 ngay");
	break;
	case 3:
	printf("thang 3 co 31 ngay");
	break;
	case 5:
	printf("thang 5 co 31 ngay");
	break;
	case 7:
	printf("thang 7 co 31 ngay");
	break;
	case 8:
	printf("thang 8 co 31 ngay");
	break;
	case 10:
	printf("thang 10 co 31 ngay");
	break;
	case 12:
	printf("thang 12 co 31 ngay");
	break;
	case 4:
	printf("thang 4 co 30 ngay");
	break;
	case 6:
	printf("thang 6 co 30 ngay");
	break;
	case 9:
	printf("thang 9 co 30 ngay");
	break;
	case 11:
	printf("thang 11 co 30 ngay");
	break;
	case 2:
	printf("thang nay co 28 hoac 29 ngay tuy nam nhuan");
	break;	
	}
	
	return 0;
}
