#include<stdio.h>
#include<stdlib.h>
typedef struct node{
	int val;
	struct node *prev;
	struct node *next;
}Element;
Element* newNodeFront(Element *next,int val){
	Element* memloc=malloc(sizeof(Element));
	memloc->prev=NULL;
	memloc->val=val;
	if(next==NULL){
		memloc->next=NULL;
	}
	else{
		memloc->next=next;
	}
	return memloc;
}
void newNodeEnd(Element *first,int val){
	Element* prev;
	while(1){
		if(first->next!=NULL){
			first=first->next;
		}
		else{
			prev=first;
			break;
		}
	}
	prev->next=malloc(sizeof(Element));
	prev->next->val=val;
	prev->next->next=NULL; 
}
void newNodeInsersion(Element *first,int after,int val){
	int i;
	for(i=0;i<after;i++){
		first=first->next;
	}
	Element* next1=first->next;
	first->next=malloc(sizeof(Element));
	first->next->val=val;
	first->next->prev=first;
	first->next->next=next1;
	next1->prev=first->next;
}
