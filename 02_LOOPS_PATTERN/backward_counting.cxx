#include<stdio.h>//100,97,94....uptopositive term
int main()
{int a,b;
/*for(a=100;a>=1;a=a-3){
	printf("%d  ",a);*/
	for (a=100,b=1;a>0;b++){
		printf("%d  ",a);
		a=a-3;
}

	  return 0;
	  
}