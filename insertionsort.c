#include <stdio.h>


void insertion(int a [], int n){

	for(int i=1;i<n-1;i++){
		int temp = a[i];
		int j = i-1;
			while(j>=0 && a[j]>temp){
				a[j+1]=a[j];
				j--;
			}

			a[j+1] = temp;

	}


}



int main(){
printf("\n\n");

	int a[] = {2,3,1,8,6,5,4,3,2};

	int n = sizeof(a)/sizeof(int);

	insertion(a,n);

	for(int i =0 ;i<n;i++){

		printf("%d ", a[i] );

	}

printf("\n\n");
}