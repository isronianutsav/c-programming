#include<stdio.h>
int main(){
	
	int arr[6]={1,2,3,4,6};
	
	int actualsum = 6*(6+1)/2;
	int sum=0;
	for (int m=0;m<6;m++)
	{
		sum+=arr[m];
		
	}
	printf("missing element is :- %d - %d = %d",actualsum,sum,actualsum-sum);
	
	
	return 0;} 