#include<stdio.h>//ABC PYRAMID MAST
int main ()
{ while(7)
    {
	int n;
	printf("enter your number:-");
	scanf("%d",&n);
	
	for (int i=1;i<=n;i++)
	    {
	    	for(int j=1;j<=n-i;j++)
	    	   {
	    	   	printf(" ");
	    	   }
	    	 for(int k=1;k<=i;k++)
	    	   { int a=64+k;
	    	    char ch= (char)a;
	    	   	printf("%c",a);
	    	   	
	    	   }
	    	
	    	 for(int l=i-1;l>=1;l--)
	    	   { int a=64+l;
	    	   char ch=(char)a;
	    	   	printf("%c",a);
	    	  
	    	   }  
	    	 
	  printf("\n");
	    }
	    	
	    
    }
	return 0;}
    