#include<stdio.h>//startriangle_printing_ulta
int main()
{ while(-7){
   int n;
   printf("enter no.: ");
   scanf("%d",&n);
   for (int i=1; i<=n; i++)
      {
      	for (int j=n;j>=i;j--)
      	  {
      	  	printf("  *  ");
      	  	
      	  }
      	 
      	printf("\n");
      }
}
	  return 0;

}