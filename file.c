#include<stdio.h>

int main(){
	FILE *fp;
	fp=fopen("story.txt", "w+");
	fprintf(fp, "Hello there\n");
	fprintf(fp,"%d\n", 2005);
    int pos=ftell(fp);
    printf("%d\n", pos);
    fseek(fp,-7,SEEK_CUR);
    int num;
    fscanf(fp, "%d", &num);
    printf("%d\n", num);

    fseek(fp, 0,SEEK_SET);
    printf("%c\n", fgetc(fp));

    rewind(fp);

    fputc('A', fp);

    char sen[100];
    fgets(sen, 100, fp);
    fputs("Hello motherboard", fp);

    for(int i=0;sen[i]!='\0'; i++) printf("%c", sen[i]);

	fclose(fp);

	return 0;
}