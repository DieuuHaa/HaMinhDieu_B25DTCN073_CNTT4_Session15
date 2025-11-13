int deleteElement(int arr[], int n, int index){
	int i;
	for (i=index; i<n;i++){
		arr[i]= arr[i+1];
	}
	return n-1;
}
int removeDuplicates (int arr[], int n){
	int i,j;
	int newSize = n;
	for (i=0;i<n;i++){
		for (j=i+1;j<n;j++){
			if (arr[i]==arr[j]){
			    newSize = deleteElement(arr,newSize,j);
			    j--;
			}
		}
	}
	return newSize;
}
int main(){
	int i;
	int arr[] = {1,2,3,2,4,5,1,6};
	int size =sizeof(arr)/sizeof(arr[0]);
	size = removeDuplicates(arr,size);
	printf ("Mang sau khi xoa cac phan tu trung lap: ");
	for (i=0;i<size;i++){
		printf ("%d",arr[i]);
	}
	return 0;
}
