#include<stdio.h>//SELECTION_SORT_DESCENDING

int main(){
	int arr[7]={7,4,5,9,8,2,1};
	int n=7;
	for(int i=0;i<n;i++)
 	{ 
	   printf(" %d ",arr[i]);
 	}
	
	for(int i=0;i<n-1;i++)//n-1 passes needed
	{ 
    	
	    int	max= arr[i];
	    int	 max_ind=i;
	    for(int j=i;j<n;j++)
	    {
	   
	    	if (max<arr[j])
	    	{ max=arr[j]; 
	    	max_ind=j;}
	    	
	    	
	    
	    }
	   
	    		//swap the first element and maximum element of unsorted part
	    	int temp= arr[i];
	    	arr[i]=arr[max_ind];
	    	arr[max_ind]=temp;
	    		
	}
	printf("\n");
		for(int i=0;i<n;i++)
 	{ 
	   printf(" %d ",arr[i]);
 	}
	
	return 0;}