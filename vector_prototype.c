#include<stdio.h>

//Creating a 3d vector!!

typedef struct vector_prototype
{
	float i;
	float j;
	float k;
}V;

int main(){
	V v1;
	printf("Enter x y z components of vector: ");
	scanf("%f %f %f", &v1.i, &v1.j, &v1.k);
	printf("The vector formed is: %0.2fi + %0.2fj + %0.2fk\n", v1.i, v1.j, v1.k);

	return 0;
}


