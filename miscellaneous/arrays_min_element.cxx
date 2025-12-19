#include<stdio.h>//arrays_min_element
#include<limits.h>
int main(){


  int a[5];
  for (int i=0;i<=4;i++)
   { printf("\nenter element no.%d :-",i+1);
     scanf("%d",&a[i]);
   }
   
   int min= a[0];
   // int min= INT_MAX;
   for(int i=0/*or 1*/ ;i<=4;i++)
   { if (min>a[i]){
   	min=a[i];}
   }
  printf("\nminimum of elements of array:-%d",min);
	return 0;
	
}