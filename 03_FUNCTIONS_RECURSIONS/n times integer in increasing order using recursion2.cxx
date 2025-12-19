#include<stdio.h>//n times integer in increasing order using recursion
int fun(int n){
	 if(n==0){ return 1  ;}// base case
	
	 fun(n-1);// calling
	return printf(" %d\n",n);//code
}
int main(){
	int n;
	printf("enter a number:-");
	scanf("%d",&n);


   fun(n);
	
	return 0;
}
