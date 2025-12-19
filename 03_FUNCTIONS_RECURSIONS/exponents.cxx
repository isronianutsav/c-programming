#include<stdio.h>//exponents
int main()
{ while (1)
    {
	int a,b;
	
	printf("enter base a:");
	scanf("%d",&a);
	printf("enter power b:");
	scanf("%d",&b);
	int p=1;
	for (int i=1;i<=b;i++)
	    {
	    	p=a*p;
	    	
	    }
	    printf(" %d raised to the power of %d :  %d \n \n \n",a,b,p);
	    
}

	  return 0;
	  
}