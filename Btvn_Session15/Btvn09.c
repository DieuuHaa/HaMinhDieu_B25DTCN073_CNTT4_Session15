#include <stdio.h>
void appearTheleast (int arr[], int size){
	int i,j;
	int value=0;
	int minCount = size;
	for (i=0;i<size;i++){
		int count = 0;
		for (j=0;i<size;j++){
			arr[i]= arr[j];
			count++;
		}
		if (count < minCount){
			minCount = count;
			value = arr[i];
		}
	}
	printf ("Phan tu xuat hien it nhat trong mang : %d , %d lan !",value,minCount);
}
int main (){
	int arr[]= {1,2,3,1,2,3,4};
	int size = sizeof(arr)/sizeof (arr[0]);
	appearTheleast(arr,size);
	return 0;
}
