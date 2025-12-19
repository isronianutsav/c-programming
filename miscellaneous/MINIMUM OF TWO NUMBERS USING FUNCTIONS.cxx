#include<stdio.h>//MINIMUM OF TWO NUMBERS USING FUNCTIONS
int min(int x,int y)
{ if(x>y) return y;
else return x;
}

int main(){
	int a,b;
	printf("enter first number:-");
	scanf("%d",&a);
	printf("enter second number:-");
	scanf("%d",&b);
	printf("   %d",min(a,b));
	
	return 0;}
	