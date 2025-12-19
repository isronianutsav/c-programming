#include<stdio.h>
int main(){
	int a,b;
	printf("enter 'a' of range of elements of array(a,b):-");
	
	scanf("%d",&a);
		printf("enter  of range of elements of array(a,b):-");
	scanf("%d",&b);
	int n=b-a+1;
	int arr[n];
	for(int i=0,j=a;i<n,j<=b;i++,j++)
	{
		arr[i]=j;	
	}
	for(int i=0;i<n;i++)
	{ printf("%d ",arr[i]);}
	
	int sum=0;
	for (int m=0;m<n;m++)
	{
		sum+=arr[m];
		
	}
	printf("\n \n %d is sum",sum);
	
	
	
	
	
	
	
	
	
	
	
	return 0;}