#include<stdio.h>//arrays_elements_reverse
int main(){
//HA ISI ME EDIT KRRRR BEY.....
int n;

  printf(" enter no.of elements:-");
  scanf("%d",&n);
    int a[n];
  for (int j=0;j<=n-1;j++)
   { printf("\nenter element no.%d :-",j+1);
     scanf("%d",&a[j]);
   }
   for (int j=0;j<=(n-1)/2;j++){
   	a[j]=a[n-j-1];	
   	printf("  %d",a[j]);
   	}
   	   
   //	printf("\n");
   	  for (int j=(n-1)/2;j<n;j++){
   	  	a[j]=	a[n-j];
   	printf("  %d",a[j]);}
	return 0;
	
}