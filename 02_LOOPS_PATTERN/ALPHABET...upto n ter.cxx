#include<stdio.h>//ALPHABET...upto n terms
int main()
{while (6){
	 int n;
	 printf("enter no.");
	 scanf("%d",&n);
	 for (int i=1;i<=n;i++ ){
	 	
	 for (int j=65;j<=64+n;j++)
	 {
	 	
	 	char ch=(char)j;
	 printf("   %c",ch);
	 //	if (j==90){break;}
	 }
	 printf("\n");
	 
	 }}
	  return 0;

}