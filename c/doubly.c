#include<stdio.h>
#include<stdlib.h>
typedef struct node{
	int val;
	struct node *prev;
	struct node *next;
}Node;
Node* createNode(int val){
	Node *memloc=malloc(sizeof(Node));
	if(!memloc) return NULL;
	memloc->val=val;
	memloc->prev=NULL;
	memloc->next=NULL;
	return memloc;
}
Node *insertAtHead(Node *head,int val){
	if(!head) return createNode(val);
	Node* newHead=createNode(val);
	if(!newHead) return NULL;
	newHead->prev=NULL;
	newHead->next=head;
	head->prev=newHead;
	return newHead;
}
Node *insertAtTail(Node* head,int val){
	if(!head) return createNode(val);
	Node* newTail=createNode(val);
	while(head->next){
		head=head->next;
	}
	head->next=newTail;
	newTail->prev=head;
	return newTail;
}
Node *insertAtPoint(Node* head,int val,int point){
	int length=-1;
	Node* headbackup=head;
	while(headbackup){
		headbackup=headbackup->next;
		length++;
	}
	headbackup=head;
	if(!head||point<0||point>length) return NULL;
	if(point-1==0)return insertAtHead(head,val);
	int count=1;
	while(count!=point&&head->next){
		head=head->next;
		count++;
	}
	if(count!=point) return NULL;
	Node *newNode=createNode(val);
	if(!newNode) return NULL;
	Node* nextbackup=head->next;
	if(!nextbackup) return insertAtTail(headbackup,val);
	head->next=newNode;
	newNode->prev=head;
	newNode->next=nextbackup;
	nextbackup->prev=newNode;
	return newNode;
}
int printall(Node*head){
	if(!head) return -1;
	while(head->next){
		printf("%d ",head->val);
		head=head->next;
	}
	return 0;
}
int main(){
	Node* head=NULL;
	for(int i=1;i<=10;i++){
		head=insertAtHead(head,i*i);
	}
	for(int i=1;i<=10;i++){
		insertAtTail(head,i*i);
	}
	insertAtPoint(head,256,4);
	printall(head);
	return 0;
}
