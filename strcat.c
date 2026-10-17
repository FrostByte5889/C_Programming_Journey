#include<stdio.h>

void strcate(char a[], char b[]);

int main(){
    int i=0;
    char a[39],b[20];
    printf("Enter the first string: ");scanf("%19s", a);
    printf("Enter the second string: ");scanf("%19s", b);

    printf("\nWe will now print the first string after cat. !\n\n");
    strcate(a, b);
    while(a[i]!='\0'){
        printf("%c", a[i]);i++;
    }

    return 0;
}

void strcate(char a[], char b[]){
    int ca=0,cb=0;
    while (a[ca]!='\0'){
        ca++;
    }
    while (b[cb]!='\0'){
        cb++;
    }
    for (int j=0;j<cb;j++){
        a[ca+j]=b[j];
    }
    a[ca+cb]='\0';
}
