#include<stdio.h>

int main(){
    printf("Enter a string: ");
    char str[100];
    scanf("%d", str);

    int sum=0;
    for (int i=0; str[i]!='\0'; i++){
        sum += str[i];
    }

    printf("The sum of ASCII values of the characters in the string is: %d\n", sum);

    return 0;
}