#include<stdio.h>//sum of three digit of three digit no.
int main()
{int a,b,c,d,e;

printf("enter your three digit number:-");
scanf("%d",&a);
if (a>99 && a<1000){
b= a/100;
c=(a/10)-(b*10);
d=a-(b*100)-(c*10);
e=b+c+d;

printf("sum of digits of three digit number where \n first digit is %d \n second digit is %d \n & third digit is %d \n\n     is :- %d",b,c,d,e);

}
else { printf("your no. is not a 3 digit no.");}

	//you do wrong in &d and %d .........
	
	
	
	
	
	

	
		
			
				
						return 0;
}