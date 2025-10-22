#include<stdio.h>
int main(){
	int i,n,str[100];
	

	printf("enter number of elements ");
	scanf("%d", &n);
	
	for(i=0;i<n;i++){
		printf("enter number");
		scanf("%d",&str[i]);
	}
	printf("reversed arays\n");
for(i=n-1;i>=0;i--){
	printf("%d  ",str[i]);

	
}
	

	

}
