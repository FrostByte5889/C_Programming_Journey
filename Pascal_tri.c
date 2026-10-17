#include<stdio.h>

int fact(int n){
    if (n==0){return 1;}
    else{
    int dummy=1;
    for (int i=1;i<=n;i++){
        dummy*=i;
    }
    return dummy;
    }
}

int C(int n, int r){
    return fact(n)/(fact(r)*fact(n-r));
}

int main(){
    int n;
    printf("Enter rows: ");scanf("%d", &n);
    for (int i=0;i<n;i++){
        for (int j=0;j<n-i-1;j++){printf("  ");}
        for (int j=0;j<=i;j++){printf("%d ",C(i, j));}
        printf("\n");
    }
    return 0;
}