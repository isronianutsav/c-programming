#include<stdio.h>//second_largest_array_1
#include<limits.h>

int main(){
	int arr[7]={-10,-4,-200,-80,-19,-5,-12};
	int max= INT_MIN ;//SMALLEST NO.
	int smax= INT_MIN;
	for (int i=0;i<=6;i++)
	  {
	  	if (max<arr[i])
	  	  max=arr[i];
	  }
	//max=-4;
	for (int i=0;i<=6;i++)
	  {
	  	if (smax<arr[i] && arr[i]!=max)
	  	  smax=arr[i];
	  }
	printf(" %d",smax);
	return 0;}