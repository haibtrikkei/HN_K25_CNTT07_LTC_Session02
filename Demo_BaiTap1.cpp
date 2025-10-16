#include <stdio.h>
int main(){
	//Khai bao cac bien
	int a,b;
	float c,d;
	long e;
	double f;
	
	//Gan gia tri cho cac bien
	a = 10;
	b = 20;
	c = 2.34F;
	d = 123.235F;
	e = 4523523.234L;
	f = 25235.2353D;
	
	printf("So nguyen 1: %d, so nguyen 2: %d",a,b);
	printf("\nSo thuc 1: %f, so thuc 2: %f",c,d);
	printf("\nSo long: %ld",e);
	printf("\nSo double: %lf",f);
	
	printf("\n\nSo nguyen 1: %d, so nguyen 2:%d, so thuc 1:%f, so thuc 2:%f, so long: %ld, so double: %lf",a,b,c,d,e,f);
}
