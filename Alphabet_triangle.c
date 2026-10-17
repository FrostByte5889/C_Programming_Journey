#include<stdio.h>
int main(){
    int n;
    printf("Enter the no of rows: ");scanf("%d", &n);
    int count=0;
    for (int i=1;i<=n;i++){int dummy=0;
        for (int j=count;j<(i+count);j++){
            printf("%c ", 65+j);dummy++;
        }
        count+=dummy;
        printf("\n");
    }

    return 0;
}