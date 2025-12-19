#include<stdio.h>// exponents a^b using recursion
int pow(int a,int b)
 {
    if(b==0) return 1;
    int x= pow(a,b/2);
    if (b%2==0)
    return x*x;
    else 
    return x*x*a;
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