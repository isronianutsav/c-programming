#include<stdio.h>DMA
#include<stdlib.h>
int main (){
	int n;
	printf("enter n : ");
	scanf("%d",&n);
	int* ptr = (int*) malloc(n*sizeof(int));
	for (int i=0; i<n;i++)
	{
      printf("enter number :- ");
      scanf("%d",(ptr + i));
      
	}
		for (int i=0; i<n;i++)
	{
      printf(" %d  ",*(ptr+i));
      
	}
	
	return 0;}