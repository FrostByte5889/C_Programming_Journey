#include<stdio.h>

//what we are gonna do is that we will be printing the sum from
// 1 to n but with help of recursion and no additional parameter.

int print_sum(int);

int main(){
	int user_val;
	printf("Enter the value to print the sum till tha value : ");
	scanf("%d", &user_val);

	printf("The sum from 1 to entered number is : %d",print_sum(user_val));

	return 0;
}

int print_sum(int value){
	if (value==1) return 1;
	return value + print_sum(value-1);
}