#include<stdio.h>....STAR_pyramid_1
int main () {
	while (8)
	{
		int n;
		printf("enter no.:");
		scanf("%d",&n);
		
		for (int i=1;i<=n;i++){
		  
		  
		  for (int k=1;k<=n-i;k++)
		  {printf(" ");}
		  
		  
		 for (int j=1;j<=i;j++)
         { 
         	
         	printf("*");}
         	
         		  
		 for (int l=2;l<=i;l++)
         { 
         	
         	printf("*");}
         
      
       printf("\n");		
		}
	}
	return 0; 
}
