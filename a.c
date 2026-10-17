#include <stdio.h> 
void employeesalary( int basicsalary[] , int hra[] , int da[] , int total[] , 
    float hrapercent ,  float dapercent , int n)
    {
        int i;
    for(int i = 0; i<n; i++) 
    { 
        /*calculate the salary details*/

        hra[i] = basicsalary[i]*hrapercent/100;
        da[i] = basicsalary[i]*dapercent/100;   

        /*calculate the total salary*/
        total[i] = basicsalary[i] + hra[i] + da[i];
    }
}

int main(){ 
    int n ;
    float hrapercent;
    float dapercent; 

    char name[10][30];    /*array to store the names of employees*/
    int basicsalary[10] , hra[10] , da[10] , total[10];  /*array for basic salary and hra and da */
    printf("enter the number of employees ");
    scanf("%d" , &n);
    

    for( int i=0; i<n; i++){
        printf("\nenter the name of the employees %d" , i + 1); /*details of the employees*/
        scanf("%s" , &name[i]); 
         
        printf("enter the basic salary of the employee\n"); /*basic salary of each employee*/
        scanf("%d" , &basicsalary[i]);  


        
        printf("enter hrapercent");   /*hra percentage of each employee*/
        scanf("%f" , &hrapercent);

        printf("enter the dapercent");   /*da percentage  of each employee */
        scanf("%f" , &dapercent); 



    }  
    /*calling the function to calculate the salary*/
    employeesalary(basicsalary , hra , da , total , hrapercent , dapercent , n); 
    /*display all the details of the salary of  employees */
    printf("\n-------EMPLOYEE SALARY DETAILS------\n");
    for(int i = 0; i<n; i++){
        printf("\nemployee name : %s" , name[i]);
        printf("\nbasicsalary : %d" , basicsalary[i] );
        printf("\nhra : %d" , hra[i]);
        printf("\nda : %d" , da[i]);
        printf("\ntotal : %d\n" , total[i]); 
    }  
    /*program ends succesfully*/
    
    return 0;
}