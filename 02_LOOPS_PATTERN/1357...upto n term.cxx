#include<stdio.h>//1357...upto n terms
int main()
{while (6){
	 int n;
	 printf("enter no.");
	 scanf("%d",&n);
	 for (int i=1;i<=n;i++ ){
	 	
	 for (int j=1;j<=2*n-1;j=j+2)
	 {
	 	
	 printf("   %d ",j);
	 
	 }
	 printf("\n");
	 
	 }
	  return 0;
}
}