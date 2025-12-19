#include<stdio.h>//ARRAY_OF_STRUCTURES
#include<string.h>
int main(){
	typedef struct pokemon{
		char name[15];
		int hp;
		int attack;
		int speed;
		char tier; 
			
	}pokemon;
	
    pokemon arr[3]  ;
    
    strcpy(arr[0].name,"Pikachu");
    arr[0].hp=56;
    arr[0].attack=29;
    arr[0].speed=80;
    arr[0].tier='A';
    
      strcpy(arr[1].name,"Charizard");
    arr[1].hp=70;
    arr[1].attack=239;
    arr[1].speed=60;
    arr[1].tier='S';
    
      strcpy(arr[2].name,"Mewto");
    arr[2].hp=566;
    arr[2].attack=299;
    arr[2].speed=860;
    arr[2].tier='G';
    
    for(int i=0;i<=2;i++){
    printf("\n name= %s",arr[i].name);
	printf("\n hp= %d",arr[i].hp);
	printf("\n attack= %d",arr[i].attack);
	printf("\n speed= %d",arr[i].speed);
	printf("\n tier= %c",arr[i].tier);
    }
	
	
	
	
	
	return 0;}