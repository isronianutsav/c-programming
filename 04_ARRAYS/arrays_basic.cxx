#include<stdio.h>//arrays_basic
int main(){
//	int a[5]={2,4,6,8,1};
//	printf("%d  ",a[0]);
//	a[3]=5;
//	
//	a[4]=9;
//	a[3]=6;
//	printf("%d   %d",a[3],a[4]);

  int a[5];
  for (int i=0;i<=4;i++)
   { printf("\nenter element no.%d :-",i+1);
     scanf("%d",&a[i]);
   }
   for (int i=0;i<=4;i++)
  printf("  %d",a[i]);
	return 0;
	
}