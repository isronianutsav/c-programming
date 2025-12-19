#include<stdio.h>//BUBBLE_SORT_DESCENDING
int main(){
	int arr[8]={3,9,6,1,7,4,2,0};
	int n=8;
	for(int i=0;i<n;i++)
 	{ 
	   printf(" %d ",arr[i]);
 	}
	
	for(int i=0;i<n-1;i++)
	{ bool flag =true;// loop is sorted 
	    for(int j=0;j<n-1-i;j++)
	    {
	    	if (arr[j]<arr[j+1])
	    	{
	    		int temp= arr[j];
	    		arr[j]=arr[j+1];//u cant write j++ instead j+1, because j get increased causing unintentional behaviour
	    		arr[j+1]=temp;
	    		flag =false;// swapping takes place
	    	}
	    }
	    if (flag) break;
	}
	printf("\n");
		for(int i=0;i<n;i++)
 	{ 
	   printf(" %d ",arr[i]);
 	}
	
	return 0;}