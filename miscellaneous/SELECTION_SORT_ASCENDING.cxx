#include<stdio.h>//SELECTION_SORT_ASCENDING

int main(){
	int arr[7]={7,4,5,9,8,2,1};
	int n=7;
	for(int i=0;i<n;i++)
 	{ 
	   printf(" %d ",arr[i]);
 	}
	
	for(int i=0;i<n-1;i++)//n-1 passes needed
	{ 
    	
	    int	min= arr[i];
	    int	 min_ind=i;
	    for(int j=i;j<n;j++)
	    {
	   
	    	if (min>arr[j])
	    	{ min=arr[j]; 
	    	min_ind=j;}
	    	
	    	
	    
	    }
	   
	    		//swap the first element and minimum element of unsorted part
	    	int temp= arr[i];
	    	arr[i]=arr[min_ind];
	    	arr[min_ind]=temp;
	    		
	}
	printf("\n");
		for(int i=0;i<n;i++)
 	{ 
	   printf(" %d ",arr[i]);
 	}
	
	return 0;}