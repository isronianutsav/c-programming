#include<stdio.h>//DEEPCOPY_STRING
#include<string.h>
int main(){
	char str1[]="Riya Sharma";
	int size=0;
	int i=0;
	while(str1[i]!='\0'){
		size++;
		i++;
	}
	printf("%d\n",size);
	puts(str1);
	printf("\n");
	char str2[size+1];//+1 for null terminator
	for(int i=0;i<=size;i++){
		
		str2[i]=str1[i];
	}
	
	puts(str2);
	
	
	
	
	
	
	
	return 0;}