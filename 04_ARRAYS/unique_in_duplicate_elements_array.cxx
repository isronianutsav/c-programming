#include<stdio.h>//unique_in_duplicate_elements_array
int main(){
	int arr[7]={1,2,3,4,3,2,1};
	
	
	for (int i=0;i<=6;i++)
	{
	      int x=-1;
	      for (int j=i+1;j<=6;j++)
	     {if (arr[i]==arr[j]){
	      x=2;
	     	}
	     }
	     
	  
	if(x==-1) {
		printf(" unique element=%d",arr[i]);
	break;}
	
	}
	
return 0;}