#include<stdio.h>
#include<stdlib.h>
int main(){
	int *arr1=malloc(sizeof(int)*4);
	int *arr2=malloc(sizeof(int)*4);
	int *arr3=malloc(sizeof(int)*8);
	int i,j=0,k;
	for(i=0;i<4;i++){
		printf("\nEnter Element %d:- ",i+1);
		scanf("%d",&k);
		arr1[i]=k;
	}
	for(i=0;i<4;i++){
		printf("\nEnter Element %d:- ",i+1);
		scanf("%d",&k);
		arr2[i]=k;
	}
	for(i=0;i<8;i++){
		if(i<4){
			arr3[i]=arr1[i];
		}
		else{
			arr3[i]=arr2[i-4];
		}
	}
	for(i=0;i<8;i++){
			printf("%d ",arr3[i]);
	}
	while(1){
		for(i=0;i<7;i++){
			if(arr3[i]>arr3[i+1]){
					int backup=arr3[i];
					arr3[i]=arr3[i+1];
					arr3[i+1]=backup;
				j++;
			}
		}
		if(j==0) break;
		j=0;
	}
	printf("\n");
	for(i=0;i<8;i++){
		printf("%d ",arr3[i]);
	}
}
