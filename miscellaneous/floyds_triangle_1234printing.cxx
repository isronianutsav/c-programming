#include<stdio.h>//floyds_triangle_1234printing
int main()
{ while(-7){
   int n;
   printf("enter no.: ");
   scanf("%d",&n);
   int a=1;
   for (int i=1; i<=n; i++)
      {
      	for (int j=1;j<=i;j++)
      	  {
      	  	printf("%d ",a);
      	  	a=a+2;
      	  }
   
      	printf("\n");
      }
}
	  return 0;

}