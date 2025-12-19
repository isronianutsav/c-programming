#include<stdio.h>//2arrays_elements_reverse
int main(){

int n;

  printf(" enter no.of elements:-");
  scanf("%d",&n);
    int a[n],b[n];
  for (int j=0;j<=n-1;j++)
   { printf("\nenter element no.%d :-",j+1);
     scanf("%d",&a[j]);
   }
   for (int j=0;j<=n-1;j++){
   	b[j]=a[n-j-1];	
   	printf("  %d",a[j]);
   	}
   	   
   	printf("\n");
   		  for (int j=0;j<=n-1;j++){
   	printf("  %d",b[j]);}
	return 0;
	
}