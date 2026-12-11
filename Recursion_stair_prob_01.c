#include<stdio.h>

int stair_step(int);

int main(){
	int n;
	printf("Enter the number of steps in stairs : ");
	scanf("%d", &n);
	printf("The number of ways to reach there is : %d\n", stair_step(n));

	return 0;
}

int stair_step(int n){
	if (n==0 || n==1) return 1;
	return stair_step(n-1) + stair_step(n-2);
}