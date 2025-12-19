#include<stdio.h>//arrays_qsn3
int main(){

int n,x;
  printf(" enter no. to compare with elements of array:-");
  scanf("%d",&x);
  printf(" enter no.of elements:-");
  scanf("%d",&n);
  
    int a[n];
  for (int i=0;i<=n-1;i++)
   { printf("\nenter element no.%d :-",i+1);
     scanf("%d",&a[i]);
   }
   printf("\ngreater elements are:-\n");
   int count=0;
   for (int j=0;j<=n-1;j++){
   	if (a[j]>x) {
   		printf("  %d ",a[j]);
   		count++;
   	}
   	}
     printf("\n sum of greater elements is:-%d\n",count);
	return 0;
	
}