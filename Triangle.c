#include<stdio.h>

int main(){
    int n;
    printf("Enter no of rows: ");scanf("%d", &n);
    for (int i=1;i<=n;i++){
        for (int j=i;j<n;j++){printf(" ");}
        for (int j=i;j<i+i;j++){printf("%d", j);}
        for (int j=i-1+i;j>i;j--){printf("%d", j-1);}
        printf("\n");
    }
    return 0;
}