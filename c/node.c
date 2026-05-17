#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>
typedef struct node{
	int val;
	struct node *next;
}Node;
Node* genesis(Node *n,int *val,bool end){
	if(end!=true){
		(*n).val=*val;
		Node* nextadress=malloc(sizeof(Node));
		(*n).next=nextadress;
		return nextadress;
	}
	else{
		(*n).val=*val;
		Node* nextadress=NULL;
		(*n).next=nextadress;
		return nextadress;
	}
}
int AscBubbleSortNode(Node *n){
	int sorted=0,value,value2;
	while(n!=NULL && n->next!=NULL){
		value=n->val;
		value2=n->next->val;
		//printf("%d",value);
		//printf("%d",value2);
		if(value>value2){
			n->val=value2;
			n->next->val=value;
			n=n->next;
			sorted++;
		}
		else{
			n=n->next;
		}
			
	}	
	return sorted;
}
Node* retreiver(Node *n){
	while(n!=NULL){
		printf("%d\n",n->val);
		n=n->next;
	}
}
int main(){
	int size;
	printf("Enter number of nodes you want:- ");
	scanf("%d",&size);
	//int index=size-1;
	Node *nbackup;
	Node *n=malloc(sizeof(Node));
	nbackup=n;
	int val,i;
	for(i=0;i<size;i++){
		if(i!=size-1){
			printf("\nEnter Value for Node %d:- ",i+1);
			scanf("%d",&val);
			n=genesis(n,&val,false);
		}
		else{
			printf("\nEnter Value for Node %d:- ",i+1);
			scanf("%d",&val);
			n=genesis(n,&val,true);
		}
	}
	int temp=0;
	n=nbackup;
	while(true){
		temp=AscBubbleSortNode(n);
		n=nbackup;
		if(temp==0){
			break;
		}
	}
	retreiver(nbackup);
	return 0;
}
