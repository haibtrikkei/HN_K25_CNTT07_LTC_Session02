#include <stdio.h>
int main(){
	int a,b;
	
	a = 100;
	b = 500;
	
	int max = a>b?a:b;  // a>b dung thi tra ra a; a>b sai thi tra ra b
	printf("Max cua a va b la: %d",max);
}
