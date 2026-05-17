#include<stdio.h>
#include<stdlib.h>
int main(){
	int (*arr),i,n,max,secmax;
	printf("Enter Number of Elements:- ");
	scanf("%d",&n);
	arr=(int*)malloc(sizeof(int)*n);
	for(i=0;i<n;i++){
		scanf("%d",&arr[i]);
	}
	max=0;
	secmax=0;
	for(i=0;i<n;i++){
		if(arr[i]>max){
			secmax=max;
			max=arr[i];
		}
		}
	printf("\nSecond Largest is:- %d",secmax);
	return 1;
}
