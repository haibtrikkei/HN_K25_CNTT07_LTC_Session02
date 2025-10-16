#include <stdio.h>
int main(){
	int a;
	float b = 2343.223;
	
	int c = 10;
	float d;
	
	//Chuyen kieu tuong minh, hay con goi la ep kieu (ep kieu so thuc sang so nguyen)
	a = (int)b;
	
	//Chuyen kieu an
	d = c;  // Chuyen so nguyen sang so thuc (so be sang so lon: Khong mat du lieu)
	
	printf("a = %d",a);
	printf("\nd = %f",d);
}
