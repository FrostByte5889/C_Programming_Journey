#include<stdio.h>

int main(){
    int a[5];
    for (int i=0;i<5;i++){
        printf("Enter element: ");scanf("%d", &a[i]);
    }

    int s_c=0;int counter=0;
    for (int i=0;i<5;i++){
        if (counter<a[i]){
            counter=a[i];
        }
    }
    printf("The largest element is: %d\n", counter);
    for (int i=0;i<5;i++){
        if (a[i]>s_c && a[i]<counter){s_c=a[i];}
    }
    printf("The second largest element is: %d", s_c);


    return 0;
}