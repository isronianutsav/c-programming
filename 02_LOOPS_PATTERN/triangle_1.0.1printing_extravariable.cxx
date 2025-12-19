#include<stdio.h>//triangle_1.0.1printing_extravariable
int main()
{ while(-7){
   int n;
   printf("enter no.: ");
   scanf("%d",&n);
   int a;
   for (int i=1; i<=n; i++)
      {if (i%2!=0) a=1;
      else a=0;
      	for (int j=1;j<=i;j++)
      	  { 
      	  	printf("%d",a);
      	  	if (a==0) {a=1;}
      	  else {a=0;}
      	  }
      	
      	printf("\n");
      }
}
	  return 0;

}