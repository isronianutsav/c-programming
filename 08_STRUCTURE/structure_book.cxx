#include<stdio.h>//structure_book
#include<string.h>
int main(){
	struct book{
		//char* name;
		char name[50];
		float price;
		int pages;
			}hindi,maths;
//	hindi.name= "Hindi Vyakran";
    strcpy(hindi.name,"Hindi Vyakran");
	hindi.price= 99.99;
	hindi.pages= 256;
	//	maths.name= "CALCULUS";
	strcpy(maths.name,"CALCULUS");
	maths.price= 299.99;
	maths.pages= 856;
	
	printf("name of hindi book=%s\n",hindi.name);
	printf("price = ₹%.2f\n",hindi.price);
	printf("pages no.= %d\n",hindi.pages);
	
		printf("name of math book=%s\n",maths.name);
	printf("price = ₹%.2f\n",maths.price);
	printf("pages no.= %d",maths.pages);
	
	
	
	
	
	
	
	return 0;}