#include<stdio.h>//VACANT SQUARE
int main()
{while (7){
	int n,m;
	printf("enter no.of rows:-");
	scanf("%d",&n);
	printf("enter no.of columns:-");
	scanf("%d",&m);
	
	
	for (int i=1; i<=n;i++)
	  { 
	  	for (int j=1;j<=m;j++)
	  	   {
	  	   	if (j==1 || i==1 ||   j==(m) || i==n){
	  	   	printf("*");}
	  	   	
	  	   
	//  	 else  if (j==(m) || i==n){
	  	  // 	printf("*");}
	  	   	else	{printf(" ");}
	  	   }
	  	printf("\n");
	  }
	
	  return 0;
}
}