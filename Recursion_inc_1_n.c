#include<stdio.h>

//here we are trying to print 1 to n thru recursion.

void print_inc_series(int);

int main(){
    int user_val;
    printf("Enter the value to print increasing series : ");
    scanf("%d", &user_val);
    print_inc_series(user_val);

    return 0;
}

int i=1;

void print_inc_series(int value){
    printf("%d\n", i);
    i++;
    if (i>=value+1) return;
    print_inc_series(value);
    return;
}