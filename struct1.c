#include<stdio.h>

typedef struct Detail
{
	char name[20];
	int id;
	int phone;
	float salary;
}D;

int main(){
        int n;
	printf("Enter the number of data: ");
	scanf("%d", &n);
	for (int i=0;i<n;i++){
		D e;
		printf("Enter name, id, phone, salary: ");
		scanf("%s %d %d %f", e.name, &e.id, &e.phone, &e.salary);
		printf("\n\n===Details===\n");
		printf("Name = %s\nId = %d\nPhone = %d\nSalary = %0.2f\n", e.name, e.id, e.phone, e.salary);
	}
	printf("=======================================\n\n");


	return 0;
}
