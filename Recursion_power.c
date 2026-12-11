#include<stdio.h>

//we are here trying to use recursion and find base raised to power.

int power_rec(int, int);

int main(){
	int base,power;
	printf("Enter the base value : ");
	scanf("%d", &base);
	printf("Enter the power : ");
	scanf("%d", &power);

	printf("Your required value : %d\n", power_rec(base,power));

	return 0;
}

int power_rec(int base, int power){
	if (power==1) return base;
	return base*power_rec(base,power-1);
}