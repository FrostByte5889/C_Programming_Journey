#include<stdio.h>
#include<stdlib.h>

int main(){
	int *ptr;
	ptr=(int *)malloc(4*sizeof(int));
	if (ptr==NULL) {free(ptr); return -1;}
	ptr[2]=30;
	printf("%d\n", ptr[2]);
	free(ptr);

	ptr=(int *)calloc(4, sizeof(int));
	if (ptr==NULL) return -1;
	printf("%d\n", ptr[2]);
	free(ptr);

	ptr=(int *)malloc(4*sizeof(int));
	if (ptr==NULL) {free(ptr); return -1;}	

	int *temp;
	temp=(int *)realloc(ptr, 5*sizeof(int));
	if (temp==NULL) {free(temp); return -1;}
	temp[3]=54;
	printf("%d\n", temp[3]);
	ptr=temp;
	free(temp);

	return 0;
}