#include<stdio.h>

//we are trying here to print n to 1 thru recursion.

void print_dec_series(int);

int main(){
    int user_val;
    printf("Enter a value to print decreasing series : ");
    scanf("%d", &user_val);
    print_dec_series(user_val);
    return 0;
}

void print_dec_series(int value){
    if (value>0) printf("%d\n", value);
    if (value>1){
        print_dec_series(value-1);
        return;
    }
    else {
        return;
    }
}