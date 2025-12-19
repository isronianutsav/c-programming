#include<stdio.h>//n times good morning using recursion

int main(){
	int n;
	printf("enter a number:-");
	scanf("%d",&n);

void fun(int n);
   fun(n);
	
	return 0;
}
void fun(int n){
	 if(n==0){ return ;}
	printf("good morning\n");
	return fun(n-1);
}