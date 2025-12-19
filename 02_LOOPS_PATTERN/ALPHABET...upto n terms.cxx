#include<stdio.h>//ALPHABET...upto n terms
int main()
{while (6){
	 int n;
	 printf("enter no.");
	 scanf("%d",&n);
	 for (int i=1;i<=n;i++ ){
	 	int a=65;
	 for (int j=1;j<=n;j++)
	 {
	 //	int d=a+64;
	 	
	 	char ch=(char)a;
	 printf("   %c",ch);
	 a++;
	 //	if (j==90){break;}
	 }
	 printf("\n");
	 
	 }}
	  return 0;

}