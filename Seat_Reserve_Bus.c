#include<stdio.h>
#include<stdbool.h>

void Bus_Status(bool a[9][5]);
void Reserve_Seat(bool a[9][5],int,int );
void Cancel_Seat(bool a[9][5], int, int);
bool valid(int, int);

int main(){
    bool bus[9][5];
    for (int i=0;i<9;i++){
        for (int j=0;j<5;j++){
            bus[i][j]=0;
        }
    }
    int n, row, col;
    printf("\n\n===============================================================\n");
    printf("                          BUS DEPOT                            \n");
    printf("===============================================================\n\n");
    printf("======================\n");
    printf("|| 1.Reserve Seat   ||\n|| 2.Cancel Seat    ||\n|| 3.Check Status   ||\n|| 4.Exit           ||\n");
    printf("======================\n\n");

    while (1){
    printf("Enter a command: ");
    scanf("%d", &n);
        if (n==1){
            printf("Enter seat details to reserve: \n");
            printf("Row: ");
            scanf("%d", &row);
            printf("Column: ");
            scanf("%d", &col);
            if (!valid(row, col)){
                printf("Please enter a valid seat number!!\n");
                continue;
            }
            Reserve_Seat(bus, row, col);
            Bus_Status(bus);
        }
        else if (n==2){
            printf("Enter seat details to cancel: \n");
            printf("Row: ");
            scanf("%d", &row);
            printf("Column: ");
            scanf("%d", &col);
            if (!valid(row, col)){
                printf("Please enter a valid seat number!!\n");
                continue;
            }
            Cancel_Seat(bus, row, col);
            Bus_Status(bus);
        }
        else if(n==3){
            Bus_Status(bus);
        }
        else if(n==4){
            break;
        }
        else{
            printf("Please enter a valid command!!\n");
        }
    }

    return 0;
}

void Cancel_Seat(bool a[9][5], int row, int col){
    if (!a[row-1][col-1]){
        printf("\n\n-------------Seat Vacant!!!-------------\n\n");
    }
    else{
        a[row-1][col-1]=0;
        printf("\n========================================\n");
        printf("|             Seat Cancelled           |\n");
        printf("========================================\n");
    }
}

void Reserve_Seat(bool a[9][5],int row,int col){
    if (a[row-1][col-1]){
        printf("\n\n---------Seat Alredy Reserved!!---------\n\n");
    }
    else {
        a[row-1][col-1]=1;
        printf("\n========================================\n");
        printf("|             Seat Reserved!!          |\n");
        printf("========================================\n");
    }
}

void Bus_Status(bool a[9][5]){
    printf("\n\n    ------------------------    \n");
    printf("   /     |============|     \\   \n");
    printf("  /      |============|      \\  \n");
    printf(" /       |============|       \\ \n");
    printf("/        |============|        \\");
    printf("\n--------------------------------\n");
    for (int i=0;i<9;i++){
        printf("| %d ", i+1);
        for (int j=0;j<2;j++){
            if (a[i][j]==1){
                printf("| X ");
            }
            else {
                printf("| _ ");
            }
        }
        printf("| ==== |");
        for (int j=2;j<5;j++){
            if (a[i][j]==1){
                printf(" X |");
            }
            else{
                printf(" _ |");
            }
        }
        printf("\n--------------------------------\n");
    }
    printf("\\                              /\n");
    printf(" ------------------------------\n");
}

bool valid(int row, int col){
    return (row>=1 && row<=9 && col>=1 && col <=5);
}