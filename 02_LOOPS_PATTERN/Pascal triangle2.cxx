#include<stdio.h>//Pascal triangle
int main(){
	int n;
	printf("enter n");
	scanf("%d",&n);
	for (int i=0;i<=n;i++)
	  {  int first=1;
	  	for(int k=n;k>=i;k--)
	  	{printf(" ");}
	  	for (int j=0;j<=i;j++)
	  	{ 
	  		printf(" %d",first);
	  		first=first*(i-j)/(j+1);}
	  	    printf("\n");
	      }
     	return 0;
                 }
	