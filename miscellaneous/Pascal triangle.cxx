#include<stdio.h>//Pascal triangle
int factorial(int x)
 { int a=1;
 	for (int i=2;i<=x;i++)
 	  {a=a*i;}
 	return a;
 }
 int combination(int n, int r){
 	
return factorial(n)/(factorial(r)*factorial(n-r));}
int main (){
	int n;
	printf("enter n");
	scanf("%d",&n);
	for (int i=0;i<=n;i++)
	  {
	  	for(int k=n-i;k>0;k--)
	  	{printf(" ");}
	  	for (int j=0;j<=i;j++)
	  	{ 
	  		
	  		printf(" %d",combination(i,j));}
	  		
	
  

printf("\n");
	  }
  
	
	
	
	
	
	
	return 0;
}
	