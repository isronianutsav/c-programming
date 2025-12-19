#include<stdio.h>//PALLINDROME OF ARRAY

void reverse(int n,int a[ ] ){
	int i=0;
	int j=n-1;
	int x=-5;//flag concept
	while(i<j)
     {
     	if(a[i]!=a[j]) { x=6;break;}
     	
     	i++;
     	j--;
     }
    if(x==6) printf("not a palindrome");
    else printf("yes palindrome");
    return;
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
	
	 reverse(n,a);
	
return 0;
}