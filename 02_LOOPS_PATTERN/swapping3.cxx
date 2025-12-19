#include<stdio.h>//swapping
int main(){
	int a,b;
	printf("enter numbers:-");
	scanf("%d %d",&a,&b);
	void swap (int* x,int* y);
	swap(&a,&b);
	printf(" value of a and b after swapping :- a= %d ,b= %d ",a,b);
	
	return 0;

    }
    
    
	void swap(int* x,int* y)
	 {
	 	int temp;
	 	temp= *x;
	 	*x=*y;
	 	*y=temp;
	 	return;
	 }