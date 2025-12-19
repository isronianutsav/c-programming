#include<stdio.h>//triangle_1234printing
int main()
{ while(-7){
   int n;
   printf("enter no.: ");
   scanf("%d",&n);
   int a=1;
   for (int i=1; i<=n; i++)
      {
      	for (int i=1;i<=a;i++)
      	  {
      	  	printf("  %d  ",i);
      	  }
      	a++;
      	printf("\n");
      }
}
	  return 0;

}