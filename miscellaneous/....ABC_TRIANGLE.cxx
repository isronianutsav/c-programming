#include<stdio.h>....ABC_TRIANGLE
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
         { int a=64+j;
         	char ch=(char)a;
         	printf("%c",ch);}
         
      
       printf("\n");		
		}
	}
	return 0; 
}
