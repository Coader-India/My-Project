#include<stdio.h>
#include<stdlib.h>
#include<time.h>
typedef struct tree{
	int val;
	struct tree *left;
	struct tree *right;
}TreeNode;
int NewNode(TreeNode *memloc,int val,TreeNode *memlocleft,TreeNode *memlocright){
	if(memloc==NULL){
		return 1;
	}
	memloc->val=val;
	memloc->left=memlocleft;
	memloc->right=memlocright;
	return 0;
}
int UpdateChildrenStatus(TreeNode *memloc,TreeNode *memlocleft,TreeNode *memlocright){
	if(memloc==NULL){
		return 1;
	}	
	memloc->left=memlocleft;
	memloc->right=memlocright;
	return 0;
}
TreeNode* MakeaBigTree(){
	int size,j,i;
	srand(time(NULL));
	int random;
	TreeNode *temp=NULL;
	printf("Tell me how much u have:- ");
	scanf("%d",&size);
	TreeNode *GenesisTreeNode=malloc(sizeof(TreeNode));
	TreeNode *BackupGenesis=GenesisTreeNode;
	TreeNode *ChildBackup=NULL;
	TreeNode *ChildBackupParent=NULL;
	for(i=2;i<=size;i++){
		if(i==2){
			j=(rand()%2);
		}
		else{
			j=(rand()%3)-1;
		}
		if(i!=2){
			if(j==-1){
				NewNode(GenesisTreeNode,rand()%256,NULL,NULL);
				if(i==2){
					return BackupGenesis;
				}
				else{
					if(ChildBackup!=NULL){
						if(ChildBackupParent->left!=NULL){
							ChildBackupParent->right=ChildBackup;
						}
						if(ChildBackupParent->right!=NULL){
							ChildBackupParent->left=ChildBackup;
						}
						GenesisTreeNode=ChildBackup;
					}
					else{
						return BackupGenesis;
					}
				}
			}
		}
		if(j==0){
			int ch=rand()%2;
			if(ch==0){
				TreeNode *leftchild=malloc(sizeof(TreeNode));
				NewNode(GenesisTreeNode,rand()%256,leftchild,NULL);
				GenesisTreeNode=leftchild;
			}
			else{
				TreeNode *rightchild=malloc(sizeof(TreeNode));
				NewNode(GenesisTreeNode,rand()%256,NULL,rightchild);
				GenesisTreeNode=rightchild;
			}
		}
		if(j==1){
			TreeNode *leftchild=malloc(sizeof(TreeNode));
			TreeNode *rightchild=malloc(sizeof(TreeNode));
			NewNode(GenesisTreeNode,rand()%256,leftchild,rightchild);
			int cj=rand()%2;
			if(cj==0){
				temp=GenesisTreeNode;
				GenesisTreeNode=leftchild;
				rightchild->left=NULL;
				rightchild->right=NULL;
				ChildBackup=rightchild;
				ChildBackupParent=temp;
			}
			else{
				temp=GenesisTreeNode;
				GenesisTreeNode=rightchild;
				rightchild->left=NULL;
				rightchild->right=NULL;
				ChildBackup=rightchild;
				ChildBackupParent=temp;
			}
			i++;
		}
	}
	return BackupGenesis;
}
int main(){
	TreeNode *GenesisTreeNode=malloc(sizeof(TreeNode));
	TreeNode *backupgenesis=GenesisTreeNode;
	int j;
	printf("Who will be the first node:- ");
	scanf("%d",&j);
	int check=NewNode(backupgenesis,j,NULL,NULL);
	if(check==1){
		exit(1);
	}
	TreeNode *leftchild=malloc(sizeof(TreeNode));
	check=UpdateChildrenStatus(backupgenesis,leftchild,NULL);
	printf("Who will be the left child:- ");
	scanf("%d",&j);
	check=NewNode(leftchild,j,NULL,NULL);
	printf("Parent is:- %d",GenesisTreeNode->val);
	printf("Left Child is:- %d",leftchild->val);
	TreeNode *me=MakeaBigTree();
	printf("Me's value:- %d",me->val);
	printf("Me's leftchild:- %p",me->left);
	printf("Me's rightchild:- %p",me->right);
	return 0;
}
