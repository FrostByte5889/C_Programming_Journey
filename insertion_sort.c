#include<stdio.h>

void sort(int a[], int n);

int main(){

	return 0;
}

void sort(int a[], int n){
	for (int i=1;i<n;i++){
		int j=i-1;
		while(j>=0 && a[j]>a[i]){
			a[j]+=a[i];
			a[i]=a[j]-a[i];
			a[j]=a[j]-a[i];
			j--;
		}
	}
}