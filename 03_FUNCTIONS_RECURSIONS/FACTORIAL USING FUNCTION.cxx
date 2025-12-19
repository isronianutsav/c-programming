#include<stdio.h>//FACTORIAL USING FUNCTION
int factorial(int x)
 { int a=1;
 	for (int i=2;i<=x;i++)
 	  {a=a*i;}
 	return a;}
int main (){
	int n,r;
	printf("enter n");
	scanf("%d",&n);
	
	
	
	printf("%d \n",factorial(n));
    
	
	
	
	
	
	
	return 0;
}
	