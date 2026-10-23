#include<stdio.h>

//we will define a fn that add two 3d vectors.

typedef struct vector_input {
    float i;
    float j;
    float k;
} v;

v sumvector(v , v);

int main(){
    v v1,v2;
    printf("Please enter the vector 1 (i j k) : ");
    scanf("%f %f %f", &v1.i, &v1.j, &v1.k);
    printf("Please enter the vector 2 (i j k) : ");
    scanf("%f %f %f", &v2.i, &v2.j, &v2.k);
    v v3=sumvector(v1,v2);
    printf("\nTheir sum : (%0.2f)i+(%0.2f)j+(%0.2f)k\n", v3.i, v3.j, v3.k);
    
    return 0;
}

v sumvector(v v1,v v2){
    v v3;
    v3.i=v1.i+v2.i;
    v3.j=v1.j+v2.j;
    v3.k=v1.k+v2.k;

    return v3;
}