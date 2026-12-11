#include<stdio.h>

// we will print nth fibonacci number with recursion.

int fibonacci_number(int);

int main(){
	int user_val;
	printf("Enter the value to which we hav to compute fibonacci : ");
	scanf("%d", &user_val);
	printf("The required fibnacci number is : %d\n", fibonacci_number(user_val));

	return 0;
}

int fibonacci_number(int value){
	if (value<3) return 1;
	return fibonacci_number(value-1) + fibonacci_number(value-2);
}