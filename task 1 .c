#include<stdio.h>
int main(){
	int i,sum=0,arr[8];
	
	for(i=0;i<9;i++){
	
	printf("enter numbers");
	scanf("%d",&arr[i]);
	
	sum+=arr[i];
	}
	printf("sum is %d",sum);
}
