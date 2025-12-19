#include<stdio.h>// hcf /gcd of two numbers
int min(int x,int y)
{ if(x>y) return y;
else return x;
}
int gcd(int a,int b)
{ int hcf;
	for(int i=1; i<=min(a,b);i++)
	{ if (a%i==0 & b%i==0)
	  hcf=i;
	}

/*	for(int i=min(a,b);i>=1;i--)
	{ if (a%i==0 & b%i==0)
	 { hcf=i;
	  break};
	}*/
	return hcf;
}

int main(){
	int a,b;
	printf("enter first number:-");
	scanf("%d",&a);
	printf("enter second number:-");
	scanf("%d",&b);
    printf("hcf/gcd of %d and %d is :-%d",a,b,gcd(a,b));
	
	return 0;}
	