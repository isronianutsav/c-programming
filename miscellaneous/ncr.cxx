#include<stdio.h>//ncr
int factorial(int x)
 { int a=1;
 	for (int i=2;i<=x;i++)
 	  {a=a*i;}
 	return a;
 }
 int combination(int n, int r){
 	
return factorial(n)/(factorial(r)*factorial(n-r));}
int main (){
	int n,r;
	printf("enter n");
	scanf("%d",&n);
	printf("enter r");
	scanf("%d",&r);
	
//	int ncr= factorial(n) / (factorial(r)*factorial(n-r));
//	printf("%d \n",ncr);

printf("%d",combination(n,r));
  
	
	
	
	
	
	
	return 0;
}
	