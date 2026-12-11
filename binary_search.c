//binary search

#include<stdio.h>

void binary(int a[], int, int);

int main(){
	int n,e;
	printf("Enter the size of array : ");scanf("%d", &n);
	int a[n];
	for (int i=0;i<n;i++){
		scanf("%d", &a[i]);
	}
	printf("Enter the element to search : ");scanf("%d", &e);
	binary(a,n,e);

	return 0;
}

void binary(int a[], int n, int e){
	int low=0; int high = n; int mid;
    for (int i=0;i<n;i++){
    	mid = (low+high)/2;
    	if (a[mid]==e) {
    		printf("Found at position : %d\n", mid+1);
    		return ;
    	}
    	else if(a[mid]>e){
    		high=mid-1;
    	}
    	else {
    		low=mid+1;
    	}
    	if (low==high){
    	    if (a[low]==e) {
    	    	printf("Element found at : %d\n", low+1);
    	    	return;
    	    }
    	    else{
    	    	printf("ELement not found\n");
    	    }
    	}
    }
}