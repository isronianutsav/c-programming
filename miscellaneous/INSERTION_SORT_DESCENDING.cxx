#include<stdio.h>//INSERTION_SORT_DESCENDING

int main(){
	int arr[7]={7,4,5,9,8,2,1};
	int n=7;
	for(int i=0;i<n;i++)
 	{ 
	   printf(" %d ",arr[i]);
 	}
	
	for(int i=1;i<=n-1;i++)//n-1 passes needed
	{ 
	   int j=i;
    	
	    
	    while((j>=1 || j>0) && arr[j]>arr[j-1])
	    {
	   //swap the first element of unsorted and last  element of sorted part until it takes its place
	    	int temp= arr[j];
	    	arr[j]=arr[j-1];
	    	arr[j-1]=temp;
	    	
	    	j--;
	    
	    }
	   
	    		
	    		
	}
	printf("\n");
		for(int i=0;i<n;i++)
 	{ 
	   printf(" %d ",arr[i]);
 	}
	
	return 0;}