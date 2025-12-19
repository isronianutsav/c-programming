#include<stdio.h>//Z PRINTING
int main()
{while (7){
	int n;
	printf(" enter number \n");
	scanf("%d",&n);
	
	
	
	for (int i=1; i<=n;i++)
	  { 
	  	for (int j=1;j<=n;j++)
	  	   {
	  	   	if ( i==1 || i==n || i==(n+1-j) ){
	  	   	printf("*");}
	  	   	
	  	   

	  	   	else	{printf(" ");}
	  	   }
	  	printf("\n");
	  }
}
	  return 0;

}