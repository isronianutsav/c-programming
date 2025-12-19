#include<stdio.h>//arrays_qsn4
#include<stdlib.h>

int main(){

int n;

  printf(" enter no.of elements:-");
  scanf("%d",&n);
    int a[n];
  for (int i=0;i<=n-1;i++)
   { printf("\nenter element no.%d :-",i+1);
     scanf("%d",&a[i]);
   }
   int count1=0,count2=0;
   for (int j=0;j<=n-1;j++){
   	if (j%2==0){
   		count1+=a[j];
   		}
   	else {
   		count2+=a[j];
   		
   		}}

   printf("difference of sum of even and odd indices: %d",abs(count1-count2));
   	
   	   
   		
	return 0;
	
}