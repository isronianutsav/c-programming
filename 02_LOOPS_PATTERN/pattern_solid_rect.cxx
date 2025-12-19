#include<stdio.h>//PATTERN_SOLID RECTANGLE
int main()
{
	int n,m;
	printf("enter no.of rows:-");
	scanf("%d",&n);
	printf("enter no.of columns:-");
	scanf("%d",&m);
	
	for (int i=1; i<=n;i++)
	  {
	  	for (int i=1;i<=m;i++)
	  	   {
	  	   	printf("    *");
	  	   }
	  	printf("\n\n");
	  }
	
	  return 0;
	  
}