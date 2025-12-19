#include<stdio.h>//ABCDEFGHIJKL PYRAMID MAST
int main (){
	while (7)
	{
		int n;
		printf("enter no.");
		scanf("%d",&n);
		
		int nst=n-1;
		int nsp=1;
		for(int u=1;u<=n*2-1 ;u++)
		{ int ut=u+64;
		char ch=(char)ut;
			printf("%c",ch);}
		printf("\n");
		for (int i=1;i<=n;i++)
	    
		 { int x=1;
		 for (int k=1;k<=nst;k++)
		 
		  { 
		   int p=x+64;
		char ch=(char)p;
		  
		  printf("%c",ch);
		  x++;
		  }
		 
		 
		 
		 for (int j=1; j<=nsp;j++)
		 	  {
		 	  	 
		 	  	printf(" ");
		 	  	x++;
		 	  }
	
       	
     
	for (int m=1;m<=nst;m++)
		 
		  { 
		  
		   int ut=x+64;
		char ch=(char)ut;
		  printf("%c",ch);
		  x++;
		  }
		 
		 
		   nsp+=2;
	   nst-=1;
		 
		 	
	printf("\n");
	}
	
		
		
		
		
	}
	return 0;
}