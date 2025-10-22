#include<stdio.h>
int main(){
	int i,j,arr1[5],arr2[5],arr3[10];
	
	for(i=0;i<5;i++){
		
		printf("input 5 numbers");
		scanf("%d",&arr1[i]);
		
	}
	
	for(j=0;j<5;j++){
		printf("enter another 5 numbers");
		scanf("%d",&arr2[j]);
		
	}
	
	for(i=0;i<5;i++){
		arr3[i]=arr1[i];
	}
	for(j=0;j<5;j++){
		arr3[i+j]=arr2[j];
		
	}
	
	for(i=0;i<10;i++){
		printf("%d",arr3[i]);
	}
	
}
