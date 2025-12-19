#include<stdio.h>//ABC PYRAMID
int main ()
{ while(7)
    {
	int n;
	printf("enter your number:-");
	scanf("%d",&n);
	int x=1;
	for (int i=1;i<=n;i++)
	    {
	    	for(int j=1;j<=n-i;j++)
	    	   {
	    	   	printf(" ");
	    	   }
	    	 for(int k=1;k<=x;k++)
	    	   {
	    	   int 	a=64+k;
	    	   char ch=(char)a;
	    	   	printf("%c",ch);
	    	   }
	    	 x=x+2;
	  printf("\n");
	    }
	    
    }
	return 0;}
    