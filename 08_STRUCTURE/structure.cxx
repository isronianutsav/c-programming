#include<stdio.h>
int main(){
	struct pokemon{
		int hp;
		int attack;
		int speed;
		char tier; 
		char name[15];
		
		
	};
	struct pokemon pikachu ;
	printf("enter pikachu's hp:-  ");
	scanf("%d",&pikachu.hp);
	printf("enter pikachu's attack:-  ");
	scanf("%d",&pikachu.attack);
	printf("enter pikachu's speed:-  ");
	scanf("%d",&pikachu.speed);
	printf("enter pikachu's tier:-  ");
	scanf(" %c",&pikachu.tier);
	printf("enter pikachu's nick name:-  ");
	scanf("%s",&pikachu.name);
	printf("\npikachu's hp= %d",pikachu.hp);
	printf("\n pikachu's attack= %d",pikachu.attack);
	printf("\n pikachu's speed= %d",pikachu.speed);
	printf("\n pikachu's tier= %c",pikachu.tier);
		printf("\n pikachu's nick name= %s",pikachu.name);
	
	
	
	
	
	return 0;}