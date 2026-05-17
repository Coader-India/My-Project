#include<stdio.h>
#include<stdlib.h>
int main(){
	int *arr,size,i,sum=0;
	printf("Enter Number of Elements:- ");
	scanf("%d",&size);
	arr=(int*)malloc(sizeof(int)*size);
	for(i=0;i<size;i++){
		printf("\nEnter Element for element %d:- ",i+1);
		scanf("%d",arr);
		arr++;
	}
	arr=(arr-size);
	for(i=0;i<size;i++){
		sum=sum+*arr;
		arr++;
	}
	printf("%d",sum);
	return 1;
}
