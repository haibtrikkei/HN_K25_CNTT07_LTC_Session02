#include <stdio.h>
int main(){
	int number = 2346;
	
	int thousands = number/1000;  // Chia lay nguyen   2346 / 1000 = 2
	int hundreds = (number%1000)/100;  // Chia lay du:  2346 % 1000 = 346    346 / 100 = 3
	int dozens = (number%100)/10;	 // chia lay du: 2346 % 100 = 46   46/10
	int units = number%10;
	
	printf("Hang nghin: %d",thousands);
	printf("\nHang tram: %d", hundreds);
	printf("\nHang chuc: %d", dozens);
	printf("\nHang don vi: %d",units);
}
