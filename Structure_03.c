#include<stdio.h>

typedef struct bank_employee{
    int id;
    char name[20];
    int date[3]; 
} be;

int main(){
    be employee[3];
    printf("Hello there , we here store data of employee and display that!!! \n");
    printf("Now you will be asked to give the required input! Use _ for spaces in name\n");
    for (int i=0;i<3;i++){
        printf("Enter id of employee %d: ", i+1);scanf(" %d", &employee[i].id);
        printf("Enter the name of employee %d: ", i+1);scanf(" %19s", employee[i].name);
        printf("Enter the date of joining: (dd/mm/yyyy) ");scanf(" %d/%d/%d", &employee[i].date[0],&employee[i].date[1],&employee[i].date[2]);
        printf("\n");
    }

    printf("ID      NAME                    DATE\n\n");
    for (int i=0;i<3;i++){
        printf("%d      ", employee[i].id);
        int j=0;
        while(employee[i].name[j]!=0){
            printf("%c", employee[i].name[j]);j++;
        }
        for (int k=23-j;k>0;k--){
            printf(" ");
        }
        printf("%d/%d/%d\n", employee[i].date[0],employee[i].date[1],employee[i].date[2]);
        
    }

    return 0;
}