#include<stdio.h>//preInpost_pattern
void preInpost(int n){
	if (n==0) return;
	printf("%d ",n);
	preInpost(n-1);
	printf("%d ",n);
	preInpost(n-1);
	printf("%d ",n);
	return;}
	
	int main (){
		int n;
		scanf("%d",&n);
		preInpost(n);
		return 0;}
	