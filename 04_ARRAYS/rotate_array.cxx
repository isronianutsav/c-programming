#include<stdio.h>//rotate_array
void reverse(int arr[],int k){
	int l=0; 
while(l<k){	
     for (int i=0,j=3;i<j;i++){
		
		int temp=arr[i];
		arr[i]=arr[j];
		arr[j]=temp;
	}
	l++;}
	}
int main(){

	int arr[4]={1,2,3,4};
		int n;
	printf("enter no.of steps to rotate the array:-");
	scanf("%d",&n);
	int k=n%4;
	reverse(arr,k);
	//index 1-4 reverse
	for(int i=0;i<=3;i++)
	  {
	  	printf("%d ",arr[i]);
	  	
	  }
	
	return 0;}