#include<stdio.h>//factorial of a n no.s
int main()
{
   double p,m,n;
   printf("enter no.");
   scanf("%lf",&n);
   m=1;
   for (p=1;p<=n;p++){
   	
   for (double  i=p;i>=1;i--)
      {
      	m=m*i;
      }
   printf("factorial of %.3lf:- %.3lf\n",p,m);
   m=1;}
	  return 0;
	  
}