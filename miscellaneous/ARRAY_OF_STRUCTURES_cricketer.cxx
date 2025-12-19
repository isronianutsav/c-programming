#include<stdio.h>//ARRAY_OF_STRUCTURES_cricketer
#include<string.h>
int main(){
	typedef struct cricketer{//struct cricketer--->player
		char name[50];//you can divide in first & last name variable too to skip any possible error
		int age ;
		int matches;
		float avgruns;
		
			
	}player;
	
    player arr[20]  ;
    //input
    for(int i=0;i<20;i++){
     printf("enter player name:-");
    scanf(" %[^\n]s",arr[i].name);//extra space must before % in scanf argument
    printf("enter his age:- ");
    scanf("%d",&arr[i].age);
    printf("enter his no. of matches:- ");
    scanf("%d",&arr[i].matches);
    printf("enter his avg.runs he scored in each match:- ");
    scanf("%f",&arr[i].avgruns);
     }
    //output
    for(int i=0;i<20;i++){
    printf("\n name= %s",arr[i].name);
	printf("\n age= %d",arr[i].age);
	printf("\n no. of matches= %d",arr[i].matches);
	printf("\n average runs= %f",arr[i].avgruns);
    }
	
	
	
	
	
	return 0;}