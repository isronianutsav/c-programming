#include<stdio.h>//divisibility by 3 and 5
int main(){
	int a;
	printf("enter a positive integer:");
	scanf("%d",&a);
	if(a%3==0 && a%5==0){
		printf("yes number %d is divisible by both 3 and 5 with quotient %d and %d respectively.",a,a/3,a/5);}
	else		if(a%3!=0 && a%5==0){
		printf("yes number %d is not divisible by 3 and divisible by  5 with remainder %d and quotient %d respectively.",a,a%3,a/5);}
	else		if(a%5!=0 && a%3==0){
		printf("yes number %d is not divisible by 5 and divisible by  3 with remainder %d and quotient %d respectively.",a,a%5,a/3);}
		else {printf("no,number %d is not divisible by both 3 and 5 having remainders %d and %d respectively",a,a%3,a%5);}
		return 0;
	}
		