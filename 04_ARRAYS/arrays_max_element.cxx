#include<stdio.h>//arrays_max_element
#include<limits.h>
int main(){


  int a[5];
  for (int i=0;i<=4;i++)
   { printf("\nenter element no.%d :-",i+1);
     scanf("%d",&a[i]);
   }
   //int max=-1;input could be-ve too..so...notgood
   int max= INT_MIN; 
 //  int max= a[0];// took first element to compare
   for(int i=0 /*1 */;i<=4;i++)
   { if (max<a[i]){
   	max=a[i];}
   }
  printf("\nmaximum of elements of array:-%d",max);
	return 0;
	
}