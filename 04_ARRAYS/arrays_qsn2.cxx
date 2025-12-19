#include<stdio.h>//arrays_qsn2
int main(){

int n;

  printf(" enter no.of elements:-");
  scanf("%d",&n);
    int a[n];
  for (int i=0;i<=n-1;i++)
   { printf("\nenter element no.%d :-",i+1);
     scanf("%d",&a[i]);
   }
   for (int j=0;j<=n-1;j++){
   	if (j%2==0){
   		a[j]=a[j]+10;
   		}
   	else {
   		a[j]=a[j]*2;
   		
   		}

   	
   	}
   	   for (int j=0;j<=n-1;j++){
   	printf("  %d",a[j]);
   		
   		}
	return 0;
	
}