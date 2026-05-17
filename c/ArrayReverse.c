#include<stdio.h>
#include<stdlib.h>
int main(){
	int (*arr),i,n,high,low;
	printf("Enter Size of Array:- ");
	scanf("%d",&n);
	arr=(int*)malloc(sizeof(int)*n);
	i=-1;
	while(i!=n-1){
		i++;
		scanf("%d",&arr[i]);
	}
	printf("Unreversed Array is:- [");
	for(i=0;i<=n-1;i++){
		if(i!=n-1){
			printf("%d,",arr[i]);
		}
		else{
			printf("%d]",arr[i]);
		}
	}
	printf("\nReversed Array is:- [");
	low=0;
	high=n-1;
	while(1){
		arr[high]=arr[low]+arr[high];
		arr[low]=arr[high]-arr[low];
		arr[high]=arr[high]-arr[low];
		low++;
		high--;
		if(low>=high){
			break;
		}
	}
	for(i=0;i<=n-1;i++){
		if(i!=n-1){
			printf("%d,",arr[i]);
		}
		else{
			printf("%d]",arr[i]);
		}
	}
	free(arr);
	return 1;
}
