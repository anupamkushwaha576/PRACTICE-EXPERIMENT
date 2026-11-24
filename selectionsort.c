
#include<stdio.h>

	void selection(int a[] , int n){

		int mindx , temp ,j;

		for(int i = 0;i<n-1 ;i++){

			mindx = i ;
			
			   for(j= i+1;j<n;j++){

				      if(a[j]<a[mindx])
					      mindx = j;
				}
			temp = a[i]	;
			a[i]= a[mindx];
			a[mindx]= temp;

		}


	}
int main(){
printf("\n\n");

	int a[] = {2,3,1,8,6,5,4,3,2};

	int n = sizeof(a)/sizeof(int);

	selection(a,n);

	for(int i =0 ;i<n;i++){

		printf("%d ", a[i] );

	}

printf("\n\n");





}