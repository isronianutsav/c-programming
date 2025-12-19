#include<stdio.h>// fibonacci using recursion
int fibo(int a)
 {
 //   if(a==1 || a==2 ) return 1;
       if (a<=2) return 1;
    
    int x=fibo(a-1)+fibo(a-2);
    return x;
 }
int main (){
	int a;
	printf("enter a number:-");
	scanf("%d",&a);
	
	
    
	printf(" fibonacci no.is %d ",fibo(a));
	return 0;
}