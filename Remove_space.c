#include<stdio.h>

void remspc(char a[]);

int main(){
    char s[120];
    printf("Enter the sentence: ");fgets(s, 119, stdin);
    printf("\nAfter removing spaces\n\n");
    remspc(s);
    int i=0;
    while(s[i]!='\0'){
        printf("%c", s[i]);i++;
    }


    return 0;
}

void remspc(char a[]){
    int c=0;
    while (a[c]!='\0'){c++;}
    for (int i=0;a[i]!='\0';i++){
        if (a[i]==' '){
            for (int j=i;a[j]!='\0';j++){
                a[j]=a[j+1];
            }
            c-=1;
            a[c]='\0';

        }
    }

}