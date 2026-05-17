#include<stdio.h>
#include<stdlib.h>
typedef struct node{
	int val;
	struct node *next;
}Node;

Node* newHead(int val,Node* prevhead){
	Node* tmp=prevhead;
	Node* head=malloc(sizeof(Node));
	if(head!=NULL){
		head->val=val;
		head->next=tmp;
		return head;
	}
	else{
		return NULL;
	}
}
Node* newTail(int val,Node* head){
	if(head==NULL){
		return newHead(val,head);
	}
	Node* tmp=head;
	Node* tail=malloc(sizeof(Node));
	if(tail==NULL){
		return NULL;
	}
	else{
		while(tmp->next!=NULL){
			tmp=tmp->next;	
		}
		tmp->next=tail;
		tail->next=NULL;
		tail->val=val;
		return tail;
	}
}
Node* newInsertion(int val,Node* head,int after){
	Node* tmp=head;
	if(after==0){
		return newTail(val,head);
	}
	while(after>=1){
		tmp=tmp->next;
		if(tmp->next==NULL){
			if(after==2){
				return newTail(val,head);
			}
			else{
				return NULL;
			}
		}
		after--;
	}
	Node* now=malloc(sizeof(Node));
	if(now==NULL){
		return NULL;
	}
	else{
		now->val=val;
		now->next=tmp->next;
		tmp->next=now;
		return now;
	}
}
