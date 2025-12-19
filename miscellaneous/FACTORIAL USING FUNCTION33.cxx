#include<stdio.h>//FACTORIAL USING FUNCTION
double factorial(int x)
 { double a=1;
 	for (double i=2;i<=x;i++)
 	  {a=a*i;}
 	return a;}
int main (){
	double n;
	printf("enter n");
	scanf("%lf",&n);

	
  for (double i=1;i<=n;i++)
   {
	printf("   factorial of %.3lf is %.0lf \n",i,factorial(i));
}
	


	
	
	
	
	
	return 0;
}
	