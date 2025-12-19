#include<stdio.h>//reverse of array without using other array..
int main(){
	int n;
	printf("enter no.of elements of array:-");
	scanf("%d",&n);
	int a[n];
	for(int i=0;i<n;i++)
	 { printf(" enter %d element :-  ",i+1);
	 scanf("%d",&a[i]);
	 }
//	 int temp;
	 	for(int i=0;i<n/2;i++)
	 { int temp=a[i];
	  a[i]=a[n-1-i];
	  a[n-1-i]=temp;
	 }
	 	for(int i=0;i<n;i++)
	 { printf(" %d   ",a[i]);
	 
	 }

	
	
return 0;
}