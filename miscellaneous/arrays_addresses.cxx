#include<stdio.h>//arrays_addresses
int main(){


  int a[5];
  for (int i=0;i<=4;i++)
   { printf("\nenter element no.%d :-",i+1);
     scanf("%d",&a[i]);
   }
   for (int i=0;i<=4;i++)
  printf("  %d(%p)\n",a[i],&a[i]);
	return 0;
	
}