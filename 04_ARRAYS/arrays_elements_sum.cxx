#include<stdio.h>//arrays_elements_sum
int main(){


  int a[5];
  for (int i=0;i<=4;i++)
   { printf("\nenter element no.%d :-",i+1);
     scanf("%d",&a[i]);
   }
   int sum=0;
   for (int i=0;i<=4;i++){
  printf("  %d",a[i]);
   sum=sum+a[i];
  
   }
  printf("\nsum of elements of array:-%d",sum);
	return 0;
	
}