#include<stdio.h>//fibonacci series
int fib(int x)
{ int sum,a,b;
  sum=0;
  a=0;
  b=1;
  for (int i=1;i<=x;i++)
      {sum =a+b;
      a=b;
      b=sum;
      }
  return sum;}
	
int main()
{
	int n;
	printf("enter no.:-");
	scanf("%d",&n);
	
	printf("  1\n");
	for (int i=1;i<(n);i++)
	    {
	    
	    	
	    		printf("  %d \n",fib(i));
	    }

	  return 0;
	  
}