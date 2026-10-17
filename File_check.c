#include<stdio.h>

int main(){
	FILE *fp;
	fp=fopen("story.txt", "r");
	if (fp==NULL){
		printf("File does not exit!\n");
		return 1;
	}
	printf("File exists!!\n");
        fclose(fp);
	return 0;

}
 //Always check before fscanf otherwise error may occur if fp=NULL and u directly used fscanf
