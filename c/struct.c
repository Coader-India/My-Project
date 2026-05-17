#include<stdio.h>
#include<stdlib.h>
int rev(int *s,int *top){
	int j;
	while(*top!=-1){
		j=s[*top];
		printf("%d ",j);
		(*top)--;
	}
	return 1;
}
int main(){
	int size,top=-1,i;
	printf("Enter Size of Stack you want:- ");
	scanf("%d",&size);
	int *stack=(int*)calloc(size,sizeof(int));
	for(i=1;i<=size;i++){
		top++;
		stack[top]=i;
	}
	rev(stack,&top);
	free(stack);
	return 1;
}
