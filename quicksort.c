# include<stdio.h>

void swap( int *a ,int *b){

	int temp = *a;
	*a = *b ;
	*b = temp;
}

int partition(int a[], int low ,int high){
	int pivot = a[high];
	int i = low-1;

	for(int j =low;j<high;j++){
		if(a[j]<= pivot){
			i++;
			swap(&a[j],&a[i]);
		}
	}

	swap(&a[i+1],&a[high]);
	return i+1;
}



void quicksort(int a[] ,int low , int high ){

	if(low<high){

		int p = partition(a,low ,high);
		quicksort(a,low,p-1);
		quicksort(a,p+1,high);
	}

}
int main(){
printf("\n\n");

	int a[] = {2,3,1,8,6,5,4,3,2};

	int n = sizeof(a)/sizeof(int);

	quicksort(a,0,n-1);

	for(int i =0 ;i<n;i++){

		printf("%d ", a[i] );

	}

printf("\n\n");
}