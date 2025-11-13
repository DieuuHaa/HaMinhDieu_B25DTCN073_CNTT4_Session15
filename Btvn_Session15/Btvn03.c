#include <stdio.h>
int reverNumber(int number){
	int sum =0;
	while (number!=0){
		int digit = number % 10;
		number = number/10;
		sum = sum * 10  + digit;
	}
	return sum;
}
int main (){
	int result = reverNumber(1235);
	printf ("So dao nguoc: %d",result);
	return 0;
}
