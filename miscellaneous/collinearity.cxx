#include<stdio.h>//collinearity
int main()
{
	double x1,y1,x2,y2,x3,y3;
	printf("enter your points coordinates");
	scanf("%lf %lf %lf %lf %lf %lf",&x1,&y1,&x2,&y2,&x3,&y3);
	
double m1,m2;
m1= (y2-y1)/(x2-x1);
m2= (y3-y2)/(x3-x2);
if (m1==m2){
	printf("yes all three points lie on straight line");
}
else {printf("no");}
	return 0;
}