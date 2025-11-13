#include <stdio.h>
int sum(int arr[], int n){
	int i;
	int sum = 0;
	for(i=0;i<n;i++){
	sum += arr[i];
	}
	return sum;
}
int main (){
	int i, n;
	printf ("Nhap so luong phan tu: ");
	scanf ("%d",&n);
	int arr[n];
	for (i=0;i<n;i++){
	printf ("arr[%d]= ",i);
    scanf ("%d",&arr[i]);
}
   int result = sum(arr,n);
	printf ("Tong cac phan tu trong ham la: %d ",result);
	return 0;
}
