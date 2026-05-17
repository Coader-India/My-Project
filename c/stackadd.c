#include<stdio.h>
#include<stdlib.h>
typedef struct{
    int *arr;
    int top;
    int capacity;
}Stack;
Stack* createStack(int capacity){
    Stack *memloc=(Stack*)malloc(sizeof(Stack));
    if(!memloc) return NULL;
    int *arr=(int*)malloc(sizeof(int)*capacity);
    if(!arr){
        free(memloc);
        return NULL;
    }
    (*memloc).arr=arr;
    (*memloc).top=-1;
    (*memloc).capacity=capacity;
    return memloc;
}
int freeStack(Stack* memloc){
    free(memloc->arr);
    free(memloc);
    return 1;
}
int isFull(Stack* memloc){
    return memloc->top==memloc->capacity-1;
}
int isEmpty(Stack* memloc){
    return memloc->top==-1;
}
int push(Stack* memloc,int val){
    if(isFull(memloc)) return 0;
    memloc->arr[++memloc->top]=val;
    return 1;
}
void* pop(Stack* memloc,int* val){
    if(isEmpty(memloc)) *val=NULL;
    *val=memloc->arr[memloc->top--];
}
void peek(Stack* memloc,int *val){
    if(isEmpty(memloc)) *val=NULL;
    *val=memloc->arr[0];
}