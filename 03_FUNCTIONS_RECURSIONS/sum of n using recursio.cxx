#include<stdio.h>// sum of n using recursion
int sum(int n)
 { 
    if (n==0 || n==1) {
    return n;} 
  int x=	 n + sum(n-1);
 	return x;
 }
int main (){
	int n;
	printf("enter a number:-");
	scanf("%d",&n);
	
    
	printf(" sum is %d ",sum(n));
	return 0;
}