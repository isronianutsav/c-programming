#include<stdio.h>// factorial using recursion
int factorial(int n)
 { /*int fact=1;
 for (int i=2;i<=n;i++)
   { fact=fact*i;}
    return fact;*/
    if (n==1 || n==0) return 1;
 	return n*factorial(n-1);
 	
 }
int main (){
	int n;
	printf("enter a number:-");
	scanf("%d",&n);
	if(n>=0){
	int fact= factorial(n);
	printf(" factorial of %d is %d ",n,fact);}
	else { printf("enter a whole no.for factorial");}
	return 0;
}