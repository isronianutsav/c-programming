#include<stdio.h>//fibonacci series
int main()
{
	int n;
	printf("enter no.:-");
	scanf("%d",&n);
	int sum=0;
	int a=0,b=1;
	printf("  the 1 fibonacci no. is 1\n");
	for (int i=1;i<=n-2;i++)
	    {
	    	sum=a+b;
	    	
	    	a=b;
	    	b=sum;
	    	
	    		printf("  the %d fibonacci no. is %d \n",i+1,sum);
	    }

	  return 0;
	  
}