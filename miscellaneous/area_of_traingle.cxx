#include<stdio.h>
#include<math.h>
int main ()
  {
  	float a,b,c,s,x;
  	printf("enter sides of triangle:-");
  	scanf("%d%d%d",&a,&b,&c);
  	s=(a+b+c)/2;
  	x=sqrt(s*(s-a)*(s-b)*(s-c));
  	printf("Area of triangle is %d",x);
  	
  return 0;
  }
  
  