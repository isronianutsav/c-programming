#include<stdio.h>//second_largest_array_2
#include<limits.h>

int main(){
	int arr[7]={-10,-4,-200,-80,-19,-5,-12};
	int max= INT_MIN ;//SMALLEST NO.
	int smax= INT_MIN;
	for (int i=0;i<=6;i++)
	  {
	  	if (max<arr[i])
	  	{ 
	  	  smax=max;//smax is nowpreviousmax
	  	  max=arr[i];//max is new max
	  	}
	  	else if(smax<arr[i] && max!=arr[i])
	  	    {smax=arr[i];}
	  }
	
	printf(" %d",smax);
	return 0;}