#include<stdio.h>//FACTORIAL USING FUNCTION
int factorial(int x)
 { int a=1;
 	for (int i=2;i<=x;i++)
 	  {a=a*i;}
 	return a;}
int main (){
	int n;
	printf("enter n");
	scanf("%d",&n);

	
   for (int i=1;i<=n;i++)
   {
	printf("   factorial of %d is %d \n",i,factorial(i));
   }
	
	
	
	
	
	
	return 0;
}
	