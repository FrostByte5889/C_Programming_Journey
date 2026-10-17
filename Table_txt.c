#include<stdio.h>

int main(){

	FILE *fp;
	int n;
	fp=fopen("D:\\Work\\'Clanguage'\\Table.txt", "w");
	printf("Enter the number whose table u want to print: ");
	scanf("%d", &n);

	for (int i=1;i<11;i++){
		fprintf(fp, "%d X %d = %d\n", n, i, n*i);
	}
	fclose(fp);
	return 0;
}

