#include<stdio.h>
int main(){
 char str[100];


printf("Enter a string: ");
scanf(" %[^0-9 ]", str);

printf("values except numerics  :  %s\n", str);
return 0;
 }

