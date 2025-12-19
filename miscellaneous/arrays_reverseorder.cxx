#include<stdio.h>//arrays_reverseorder
int main(){


  int a[5];
  for (int i=0;i<=4;i++)
   { printf("\nenter element no.%d :-",i+1);
     scanf("%d",&a[i]);
   }
   for (int j=4;j>=0;j--)
  printf("  %d",a[j]);
	return 0;
	
}