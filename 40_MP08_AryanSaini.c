#include<stdio.h>

void salary_calc(int, float, int, float, float, float g[]); //Function to calculate HRA and DA.
void salary_cmp(float a[], int id[]);   //Function to compare salary.

int main(){
    float a[5], gross[5];
    int id[5], h[5], d[5]; //a is array to store basic salary.
    printf("=============================================\n");
    printf("         Employee Salary Calculator          \n");
    printf("=============================================\n\n");
    for (int i=0;i<5;i++){
        printf("Enter the details of Employee %d: ", (i+1));
        printf("\nEnter id: ");
        scanf("%d", &id[i]);
        printf("Basic Salary : ");
        scanf("%f", &a[i]);
        printf("Enter hra percent: ");
        scanf("%d", &h[i]);
        printf("Enter da percent: ");
        scanf("%d", &d[i]);
        printf("\n");
    
    }

    printf("\n\n");
    printf("=============================================\n");
    printf("                SALARY DETAILS               \n");
    printf("=============================================\n\n");

    for (int i=0;i<5;i++){
        salary_calc(i+1, a[i], id[i], h[i]/100.0, d[i]/100.0, gross);  //Funtion call to calculate salary.
    }

    salary_cmp(gross, id);               //Function to compare salary.

    return 0;
}

void salary_calc(int i, float s, int id, float h, float d, float g[]) //i is emloyee number and s is his basic salary.
{
    printf("Employee %d\n", i);
    printf("Employee id: %d\n", id);
    float hra=s*h;   
    float da=s*d;    
    printf("Basic Salary               :  %0.2f\n", s);
    printf("House Rent Allowance(HRA)  :  %0.2f\n", hra);
    printf("Dearness Allowance(DA)     :  %0.2f\n", da);
    printf("Gross Salary               :  %0.2f\n", (s+hra+da));
    g[i-1]=(s+hra+da);
    printf("\n\n------------------------------------------------------------\n\n"); //seperator
}

void salary_cmp(float a[], int id[]){
    float highest=a[0];    //Assuming first employee has highest salary.
    int empl=1;
    int idh=id[0];

    for (int i=1;i<5;i++){  //Since first employee is already assumed to have highest salary, so starting from 2nd employee.
        if (highest<a[i])      
        {
            highest=a[i];
            empl=(i+1);
            idh=id[i];

        }    
    }
   
    printf("=======================================\n");
    printf("Highest Gross Salary\n");
    printf("Employee     : %d\n", empl);
    printf("Employee Id: %d\n", idh);
    printf("Gross Salary : %0.2f\n", (highest));  
    printf("=======================================\n"); 
    
}