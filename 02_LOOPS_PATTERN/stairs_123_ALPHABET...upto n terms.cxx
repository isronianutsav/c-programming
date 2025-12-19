#include<stdio.h>//stairs_123_ALPHABET...upto n terms
int main()
{while (6){
	 int n;
	 printf("enter no.");
	 scanf("%d",&n);
	 for (int i=1;i<=n;i++ ){
	 	int a=65;
	 for (int j=1;j<=i;j++)
	 {
	 if (i%2!=0){
	 printf("    %d",j);}
	 else{
	 	char ch=(char)a;
	 printf("    %c",ch);}
	 a++;
	 //	if (a==91){break;}
	 }
	 printf("\n");
	 
	 }}
	  return 0;

}