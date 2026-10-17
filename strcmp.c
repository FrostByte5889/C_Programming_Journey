#include<stdio.h>

int strcomp(char a[], char b[]);

int main(){
    char a[50],b[50];
    printf("Enter the first string: ");scanf("%49s", a);
    printf("Enter the second string: ");scanf("%49s", b);

    printf("After compaing output: %d", strcomp(a, b));

    return 0;
}

int strcomp(char a[], char b[]){
    int ca=0,cb=0,flag=0;
    while(a[ca]!='\0'){
        ca++;
    }
    while(b[cb]!='\0'){
        cb++;
    }
    if (ca==cb){
        for (int i=0;i<ca;i++){
            if (a[i]!=b[i]){
                if (a[i]>b[i]){
                    flag=1;break;
                }
                else{
                    flag=-1;break;
                }
            }
        }
    }
    else if(ca>cb){
        for (int i=0;i<cb;i++){
            if (a[i]!=b[i]){
                if (a[i]>b[i]){
                    flag=1;break;
                }
                else{
                    flag=-1;break;
                }
            }
        }
        if (flag==0){
            flag=1;
        }
    }
    else{
        for (int i=0;i<ca;i++){
            if(a[i]!=b[i]){
                if (a[i]>b[i]){
                    flag=1;break;
                }
                else{
                    flag=-1;break;
                }
            }
        }
        if (flag==0){
            flag=-1;
        }
    }
    return flag;
}