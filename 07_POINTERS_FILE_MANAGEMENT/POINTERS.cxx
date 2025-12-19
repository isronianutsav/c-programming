#include<stdio.h>//POINTERS
int main(){
	int a=25;
	int* x= &a; //    int *x=&a;
    int** y= &x;
    int*** z= &y;
    *x=7;// changes value of a...
	printf("   %d\n",a);//value of a
	printf("   %p\n",&a);//address of a
	printf("   %p\n",x);//address of a
	
	printf("   %d\n",x);//no idea,but gives value€
	
    printf("   %p\n",&x);//address of x pointer
     printf("   %p\n",y);//address of x pointer
   //    printf("   %p\n",&y);//address of y pointer
   
	printf("   %p\n",*x);//no idea€
	
	printf("   %d\n",*x);// integral value of a
	printf("   %p\n",*y);//address of a
	printf("   %d\n",*y);//error//as thats not integer...
	
 printf("   %d\n",**y);//value of a
  printf("   %d\n",***z);//value of a
 
	
	
	
	
	
	
	
return 0;}
