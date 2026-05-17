#include<stdio.h>
#include<stdlib.h>
typedef struct node{
	int val;
	struct node *left;
	struct node *right;
}Node;
Node* createNode(int val){
	Node* memloc=malloc(sizeof(Node));
	if(!memloc) return NULL;
	memloc->val=val;
	memloc->left=NULL;
	memloc->right=NULL;
	return memloc;
}
Node* insertion(Node* root,int val){
	if(root==NULL){
		return createNode(val);
	}
	if(val<root->val){
		root->left=insertion(root->left,val);
	}
	else if(val>root->val){
		root->right=insertion(root->right,val);
	}
	return root;
}
void print(Node* root){
	if(root){
		print(root->left);
		printf("\n%d",root->val);
		print(root->right);
	}	
}
void delete(Node *root){
	if(root){
		delete(root->left);
		delete(root->right);
		free(root);
	}
}
int main(){
	Node* root=createNode(1),*rootcpy=root;
	for(int i=2;i<=1000;i++){
		if(i&1){
			root=insertion(root,i);
		}
		else{
			insertion(root,i+2);
		}
	}
	print(rootcpy);
	print(rootcpy);
	return 0;
}
