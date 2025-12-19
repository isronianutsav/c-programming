#include<stdio.h>//Triangle possibility
int main ()
{
	int a,b,c;
	printf("enter all possible three sides of triangle:-  ");
	scanf("%d %d %d",&a,&b,&c);
	if ((a+b)>c && (c+b)>a && (a+c)>b){
		printf("yes sides %d ,%d and %d can forms a triangle ",a,b,c);}
		else {printf("not possible");}
	return 0;
}