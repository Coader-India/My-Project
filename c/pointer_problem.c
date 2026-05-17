#include<stdio.h>
int* calculator(){
	static int arr[10]={1,2,3,4,5,6,7,8,9,10},max,i=1,*ptr,*maxptr;
	ptr=&arr[0];
	maxptr=&max;
	while(i<=10){
		if(i==1){
			maxptr=ptr;
		}
		if(*ptr>*maxptr){
			maxptr=ptr;	
		}
		ptr++;
		i++;
	}
		return maxptr;
}
int main(){
	int *ptr=calculator();
	printf("\nAdress:- %p",ptr);
	printf("\nValue There:- %d",*ptr);
	return 1;
}
