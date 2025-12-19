#include<stdio.h>//triangle_1.0.1printing
int main()
{ while(-7){
   int n;
   printf("enter no.: ");
   scanf("%d",&n);
   
   for (int i=1; i<=n; i++)
      {
      	for (int j=1;j<=i;j++)
      	  { if (i%2!=0 && j%2!=0)
      	  	printf("1");
      	  else	if ((i%2==0 && j%2==0)) {printf("1");}
      	  else {printf("0");}
      	  }
      	
      	printf("\n");
      }
}
	  return 0;

}