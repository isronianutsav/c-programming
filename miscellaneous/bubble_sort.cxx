#include<stdio.h>//BUBBLE_SORT_ASCENDING
int main(){
	int arr[5]={4,7,6,1,2};
	int n=5;
	for(int i=0;i<n;i++)
 	{ 
	   printf(" %d ",arr[i]);
 	}
	
	for(int i=0;i<n-1;i++)
	{ bool flag =true;// loop is sorted 
	    for(int j=0;j<n-1-i;j++)
	    {
	    	if (arr[j]>arr[j+1])
	    	{
	    		int temp= arr[j];
	    		arr[j]=arr[j+1];
	    		arr[j+1]=temp;
	    		flag =false;// swapping takes place
	    	}
	    }
	    if (flag==true) break;
	}
	printf("\n");
		for(int i=0;i<n;i++)
 	{ 
	   printf(" %d ",arr[i]);
 	}
	
	return 0;}