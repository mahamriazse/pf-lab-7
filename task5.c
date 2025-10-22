#include<stdio.h>
int main (){
	char str[100];
    int  i, total_wspcount=0;
    
    
    printf("enter your string");
    scanf("%[^\n]",str);

for(i=0;str[i]!='\0';i++){
 if (str[i] == ' ' || str[i] == '\t' || str[i] == '\n' ||
    str[i] == '\v' || str[i] == '\f' || str[i] == '\r') {
    	
    total_wspcount++;
}

}

printf("no of whitespaces are : %d",total_wspcount);
return 0;
}
