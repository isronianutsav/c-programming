#include<stdio.h>//n times integer in increasing order using recursion
int fun(int x,int n){// parametrised way
	 if(x>n){ return 1  ;}
	printf(" %d\n",x);
	return fun(x+1,n);
}
int main(){
	int n;
	printf("enter a number:-");
	scanf("%d",&n);


   fun(1,n);
	
	return 0;
}
