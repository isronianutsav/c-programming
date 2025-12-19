#include<stdio.h>// exponents a^b using recursion
int pow(int a,int b)
 {//  if(b==2) return a*a;
    // if(b==1) return a;@problem- b=0,segfault
    if(b==0) return 1;
    
    
    return a*pow(a,b-1);
 }
int main (){
	int a,b;
	printf("enter a number:-");
	scanf("%d",&a);
	printf("enter a number:-");
	scanf("%d",&b);
	
    
	printf(" power  is %d ",pow(a,b));
	return 0;
}