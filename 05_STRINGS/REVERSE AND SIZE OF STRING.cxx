#include<stdio.h>//REVERSE AND SIZE OF STRING
#include<string.h>
int main(){
	char str[50];
	puts("Enter a string:-");
	scanf("%[^\n]s",str);
	puts("the size of given string is :- ");
	int size=0;
	int i=0;
	while(str[i]!='\0'){
		size++;
		i++;
	}
	printf("%d\n",size);
	//reversing
	for(int k=0,j=size-1;k<=j;k++,j--){
		
		char temp=str[k];
		str[k]=str[j];
		str[j]=temp;
	}
	puts("The reverse string is:");
	puts(str);
	
	
	
	
	
	
	
	return 0;}