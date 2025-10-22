#include<stdio.h>
int main(){
	int i,j,n,arr[100];
	
	printf("input size of array");
	scanf("%d",&n);
	
	for(i=0;i<n;i++){
	scanf(" %d",&arr[i]);
		
	}
	printf("repeated nums are\n");
	
	for(i=0;i<n;i++){
		for(j=0;j<i;j++){
			if (arr[i]==arr[j]){
				printf("\nnum   %d is repeated",arr[i]);
				
			}
			
		}
			}
	
}
