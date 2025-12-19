#include<stdio.h>startriangle_mast2nd
int main () {
	while (8)
	{
		int n;
		printf("enter no.:");
		scanf("%d",&n);
		
		for (int i=1;i<=n;i++){
		  
		  
		  for (int k=1;k<=n-i;k++)
		  {printf("#");}
		  
		  
		 for (int j=1;j<=i;j++)
         {printf("*");}
         
      
       printf("\n");		
		}
	}
	return 0; 
}
