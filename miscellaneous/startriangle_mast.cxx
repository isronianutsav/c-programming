#include<stdio.h>startriangle_mast
int main () {
	while (8)
	{
		int n;
		printf("enter no.:");
		scanf("%d",&n);
		int a=1;
		for (int i=1;i<=n;i++){
		  
		  
		  for (int k=n-1;k>=a;k--)
		  {printf(" ");}
		  
		  
		 for (int j=1;j<=a;j++)
         {printf("*");}
         
       a++;
       printf("\n");		
		}
	}
	return 0; 
}
