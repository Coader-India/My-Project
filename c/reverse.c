#include<stdio.h>
#include<stdlib.h>
int main(){
	int *arr,i,size;
	printf("Enter Size you want:- ");
	scanf("%d",&size);
	arr=(int*)malloc(sizeof(int)*size);
	for(i=0;i<size;i++){
		printf("Enter Element number %d:- ",i+1);
		scanf("%d",arr);
		arr++;
	}
	arr--;
	printf("In Reverse:- [");
	for(i=size-1;i>=0;i--){
		if(i!=0){
			printf("%d,",*arr);
		}
		else{
			printf("%d]",*arr);
		}
		arr--;
	}
	return 0;
}
