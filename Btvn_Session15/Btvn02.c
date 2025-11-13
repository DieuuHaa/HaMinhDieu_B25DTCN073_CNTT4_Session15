#include <stdio.h>
int sum(int number){
	int sum =0;
	while (number !=0 ){
	int digit = number % 10;
	number= number/ 10;
    sum = sum + digit;
    }
	return sum;
}
int main (){
    int result = sum (1235);
	printf ("%d\n",result);
	return 0;
}
