#include<stdio.h>

//we will print sum of n numbers thru recurion using a parameter

void print_sum(int, int);

int main(){
	int user_val;
	printf("Enter the n to which u want the sum : ");			
	scanf("%d", &user_val);
	print_sum(0,user_val);

	return 0;
}

void print_sum(int para,int value){
	if (value==0) {
		printf("%d\n", para);
		return ;
	}
	print_sum(para+value,value-1);
	return ;
}