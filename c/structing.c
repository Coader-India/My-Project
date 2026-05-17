#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>
typedef struct{
	int *items;
	int top;
}Stack;
int StackInit(Stack *stack,int *mem_location){
	if(stack==NULL||mem_location==NULL){
		return 1;
	}
	(*stack).items=mem_location;
	stack->top=-1;
	return 0;
}
bool StackIsEmpty(Stack *stack){
	if(stack->top==-1){
		return true;
	}
	else{
		return false;
	}
}
int StackPush(Stack *stack,int *val,int *capacity){
	stack->top++;
	if(stack->top<*capacity){
		(*stack).items[stack->top]=*val;
	}
	else{
		printf("Stack Overflow! ");
		return 1;
	}
	return 0;
}
int StackPeek(Stack *stack){
	printf("Top Element is:- %d",stack->items[stack->top]);
	return stack->items[stack->top];
}
void* StackPop(Stack *stack,int *value){
	if(StackIsEmpty(stack)==true){
		printf("Stack Underflow! ");
		static char j='n';
		return (void*)&j;
	}
	*value=stack->items[stack->top];
	stack->top--;
	static char j='y';
	return (void*)&j;//convert pointer to char pointer later and check for y or n then print the value at *value
}
int main(){
	int cap;
	printf("Enter Capacity of Stack:- ");
	scanf("%d",&cap);
	int *mem_location=malloc(sizeof(int)*cap);
	Stack stack;
	StackInit(&stack,mem_location);
	
	//int j=2;
	//StackPush(&stack,&j,&cap);
	//printf("%d",stack.items[stack.top]);
	return 0;
}
