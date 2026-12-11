#include<stdio.h>

//Here we will try to print 1 to n thru recursion but using only a single parameter.

void print_inc_series(int);

int main(){
    int user_val;
    printf("Enter the value to print the increasing series : ");
    scanf("%d", &user_val);
    print_inc_series(user_val);

    return 0;
}

void print_inc_series(int value){
    if (value==0) return ;
    print_inc_series(value-1);
    printf("%d\n", value);
    return;
}