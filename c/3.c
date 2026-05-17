#include<stdio.h>
int main(){
	int arr[10]={1,2,3,4,5,6,7,8,9,10},i;
	int (*arrai)=&arr[0];
	for(i=1;i<11;i++){
		printf("\n%d",*arrai);
		arrai++;
	}
	return 1;
}
