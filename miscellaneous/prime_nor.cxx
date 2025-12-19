#include<stdio.h>//prime or not
int main()
{
int a,i,n;
printf("enter your number:- ");
scanf("%d",&a);
//for(i=2;i<=a-1;i=i+1){//i=a hoga to..divide hoga hi
//	  if (a%i==0)
//	  {printf("    %d is a composite number\n",a);
//	  }
//	  else {printf("    %d is a prime number\n",a);}}

//BASIC HAI UPAR...JOFIRST IDEA THA
n=0;

for(i=2;i<=a-1;i=i+1)

//i=a hoga to..divide hoga hi
{
	  if (a%i==0)
	  {n=1;
	  break;
	  }

	 }
	 if (a<1){printf(" can't say about prime or composite because these are for natural numbers");}
	 else	 if (a==1){printf("  1 is neither prime nor composite ");}
else	 if (n==0){printf("    no. %d is prime",a);}
	 else {printf("   no.%d is composite",a);}
	  return 0;
	  
}