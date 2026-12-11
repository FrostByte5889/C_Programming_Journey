#include<stdio.h>

long long factorial(int );

int main (){
    int user_val;
    printf("Enter a value to get its factorial : ");
    scanf("%d", &user_val);

    long long factorial_val=factorial(user_val);
    printf("The factorial of %d is : %lld", user_val, factorial_val);
    return 0;
}

long long factorial(int value){
    if (value<0) return -1 ;
    else if (value == 0 || value == 1){ return 1;}
    return 1ll*value*factorial(value-1);
}