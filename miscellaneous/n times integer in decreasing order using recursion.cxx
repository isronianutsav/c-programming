#include<stdio.h>//n times integer in decreasing order using recursion
int fun(int n){
	 if(n==0){ return 1  ;}
printf(" %d\n",n);
	fun(n-1);

	return 1;
}
int main(){
	int n;
	printf("enter a number:-");
	scanf("%d",&n);


   fun(n);
	
	return 0;
}
