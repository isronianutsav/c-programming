#include<stdio.h>//reverse of  three digit no.
int main()
{int a,b,c,d;

printf("enter your three digit number:-");
scanf("%d",&a);
if (a>99 && a<1000){
b= a/100;
c=(a/10)-(b*10);
d=a-(b*100)-(c*10);


printf("       %d%d%d \n\n     ",d,c,b);

}
else { printf("your no. is not a 3 digit no.");}


				
						return 0;
}