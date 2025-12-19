#include<stdio.h>//REVERSE OF ARRAY USING FUNCTION WITHOUT NEW ARRAY
//PASS BY REFERENCE
void reverse(int* x ,int a[]){
	int i=0;
	int j=*x-1;
	while(i<j)
     {
     	int temp=a[i];
     	a[i]=a[j];
     	a[j]=temp;
     	i++;
     	j--;
     }
	}
int main(){
	int n;
	printf("enter no.of elements of array:-");
	scanf("%d",&n);
	int a[n];
	for(int i=0;i<n;i++)
	 { printf(" enter %d element :-  ",i+1);
	 scanf("%d",&a[i]);
	 }
	 int* x= &n;
	 
	 reverse(&n,a);
	 	for(int i=0;i<n;i++)
	 { printf(" %d   ",a[i]);
	 
	 }

	
	
return 0;
}