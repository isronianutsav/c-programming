#include<stdio.h>//PALINDROME ARRAY
//PASS BY REFERENCE
void reverse(int n ,int a[]){
	int i=0;
	int j=n-1;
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
	int a[n],b[n];
	for(int i=0;i<n;i++)
	 { printf(" enter %d element :-  ",i+1);
	 scanf("%d",&a[i]);
	 b[i]=a[i];
	 }
	 
	 
	 
	 reverse(n,a);
	 	for(int i=0;i<n;i++)
	 { printf(" %d   ",a[i]);
	 }
	 for(int k=0;k<n;k++)
	 {
	 if(a[k]==b[k]){
	 	continue;
	 }
	 else {printf("\n not a palindrome"); 
	        return 1 ;}

	 }
	printf("\n yes palindrome");
return 0;
}