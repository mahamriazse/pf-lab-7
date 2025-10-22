#include<stdio.h>
int main (){
	int i,arr[10],target;
	for(i=0;i<10;i++){
		printf("enter your numbers ");
	scanf("%d",&arr[i]);
}

	printf("select your target number");
	scanf("%d",&target);
	
	for(i=0;i<10;i++){
	
	if(target==arr[i]){
		printf("index %d",i);
	}
		
	}
	return -1;
}
