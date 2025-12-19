#include<stdio.h>//NUMBER_1234321 PYRAMID MAST
int main (){
	while (7)
	{
		int n;
		printf("enter no.");
		scanf("%d",&n);
		
		int nst=n-1;
		int nsp=1;
		for(int u=1;u<=n;u++)
		{printf("%d",u);}
		for(int u=n-1;u>=1 ;u--)
		{printf("%d",u);}
		printf("\n");
		for (int i=1;i<=n;i++)
	    
		 { int x=1;
		 for (int k=1;k<=nst;k++)
		 
		  { 
		  printf("%d",x);
		  x++;
		  }
		 
		 
		 
		 for (int j=1; j<=nsp;j++)
		 	  {
		 	  	printf(" ");
		 	  	
		 	  }
	
       	x--;
     
	for (int m=1;m<=nst;m++)
		 
		  { 
		  printf("%d",x);
		  x--;
		  }
		 
		 
		   nsp+=2;
	   nst-=1;
		 
		 	
	printf("\n");
	}
	
		
		
		
		
	}
	return 0;
}