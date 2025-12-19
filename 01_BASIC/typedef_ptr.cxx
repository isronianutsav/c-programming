#include<stdio.h>//typedef_pointer
typedef int* pointer;
int main(){
	int a=5,b=7;
//	int* x=&a,y=&b; this is wrong
//	int *x=&a,*y=&b;// both x and y are pointers
     pointer x=&a,y=&b;
	printf("%p\n%p",x,y);
	
	
	
	
	
	
	return 0;}