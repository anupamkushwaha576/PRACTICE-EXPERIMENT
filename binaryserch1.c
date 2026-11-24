#include <stdio.h>

int binary(int a[], int low ,int high  	 ,int x){
	while(low<high){
		int mid = (low+high)/2;

		if(a[mid]== x) return mid;
		else if(a[mid]>x)high = mid-1;
		else low = mid +1;

	}

	return -1;
}
int main(){

	int a[]= {2,4,5,2,8,7,44,65,31,99};
	int n = sizeof(a)/sizeof(int);

	int result = binary(a,0,n,99);

	if(result!=-1)
		printf(" \n found\n\n");
	else
		printf(" \n not found \n");
}