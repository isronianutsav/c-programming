#include<stdio.h>//arrays_elements_product
int main(){


  int a[5];
  for (int i=0;i<=4;i++)
   { printf("\nenter element no.%d :-",i+1);
     scanf("%d",&a[i]);
   }
   int product=1;
   for (int i=0;i<=4;i++){
  printf("  %d",a[i]);
   product=product*a[i];
  
   }
  printf("\nproduct of elements of array:-%d",product);
	return 0;
	
}