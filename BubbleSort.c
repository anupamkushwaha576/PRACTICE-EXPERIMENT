#include <stdio.h>


void bubblesort(int a[],int n){

	int temp;

	for(int i = 0 ; i<n-1 ; i++){
		for(int j = 0 ; j<n-1-i; j++ ){

			if(a[j]>a[j+1]){
				temp = a[j];
				a[j] = a[j+1];
				a[j+1] =temp;
			}
		}
	}

}


int main(){
printf("\n\n");

	int a[] = {2,3,1,8,6,5,4,3,2};

	int n = sizeof(a)/sizeof(int);

	bubblesort(a,n);

	for(int i =0 ;i<n;i++){

		printf("%d ", a[i] );

	}

printf("\n\n");











}