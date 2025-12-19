#include<stdio.h>//point lie in axis
int main (){
	int x,y;
	printf("enter your coordinate of point in (x,y) form! :- ");
	scanf("%d %d ",&x,&y);
	if (y==0)
	{
		if (x==0){printf("point (%d,%d) lies on origin",x,y);
		else {printf("point lies on x-axis");
	     	}
	}
	if (x==0)
	{printf("point lies on x-axis");
	        	
	}   
	else { 
	printf("point (%d,%d)lies in quadrant",x,y);
	}
	
	
	
	
	
	return 0;
	}