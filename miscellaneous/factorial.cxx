#include<stdio.h>//factorial of a no.
int main()
{
   int m,n;
   printf("enter no.");
   scanf("%d",&n);
   m=1;
   for (int i=n;i>=1;i--)
      {
      	m=m*i;
      }
   printf("factorial of given number:-%d",m);
	  return 0;
	  
}
/*#include<stdio.h>//
int main()
{
   int m,n;
   printf("enter no.");
   scanf("%d",&n);
   m=1;
   for (int i=1;i<=n;i++)
      {
      	m=m*i;
      }
   printf("factorial of given number:-%d",m);
	  return 0;
	  
}*/