#include <stdio.h>
#include <stdlib.h>
int   difference (int number1,int number2){
	int result = abs(number1-number2);
	return result;
}
int product(int number1, int number2){
	int result= number1* number2;
	return result;
}
int main (){
	int result = difference (10,30);
	printf ("Hieu 2 so: %d",result);
	int result1= product (10,30);
	printf ("\nTich 2 so: %d",result1);
	return 0;
}
