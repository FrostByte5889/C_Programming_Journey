#include<stdio.h>

void linear(int a[], int);

int main(){
    int n;
    printf("Enter the size of array: ");scanf("%d", &n);
    int a[n];
    printf("Enter the numbers: \n");
    for (int i=0;i<n;i++){
        scanf(" %d", &a[i]);
    }
    printf("\nThe unsorted array: \n");
    for (int i=0;i<n;i++){
        printf("%d ", a[i]);
    }
    printf("\n Sorted array: \n");
    linear(a, n);
    for (int i=0;i<n;i++){
        printf("%d ", a[i]);
    }   

    return 0;
}

void linear(int a[], int n){
    for(int i=0;i<n;i++){
        int min=i;
        for (int j=i;j<n;j++){
            if (a[j]<a[min]) min=j;
        }
        if (min!=i){
            a[i]+=a[min];
            a[min]=a[i]-a[min];
            a[i]-=a[min];
        }
    }
}